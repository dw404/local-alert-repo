# 编码规范

## 1.1 行宽不能超过 120 字符

C++ 源代码每一行不得超过 120 个字符。超长表达式应在逗号或运算符附近合理换行，并保持后续行缩进。

## 1.2 函数命名使用 snake_case

普通函数名称必须使用 snake_case，不允许使用 PascalCase 或 camelCase。

# 安全规范

## 2.1 erase 后不能继续使用原迭代器

容器执行 erase 后，指向被删除元素的迭代器会失效。后续代码必须使用 erase 的返回值，或者重新获取有效迭代器。

bad example:
```cpp
auto it = values.begin();
values.erase(it);
return *it;
```

good example:
```cpp
auto next = values.erase(it);
if (next != values.end()) {
    return *next;
}
```

## 2.2 动态资源必须使用 RAII 管理

不应通过裸指针传递动态资源所有权。优先返回值对象或使用 std::unique_ptr 明确表达所有权。

bad example:
```cpp
int* result = new int(value);
return result;
```

good example:
```cpp
return std::make_unique<int>(value);
```
