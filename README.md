# Local Alert Agent Demo Repository

这是一个独立的 C++ 演示仓库，用于本地运行告警修复 Agent。仓库基线可以正常编译和测试，但包含刻意植入的代码规范和安全告警。

## 内容

- `src/`、`include/`：包含告警的 C++ 代码。
- `tests/`：基线测试，确保修复不能破坏现有行为。
- `alerts/alerts.yaml`：模拟告警平台输出。
- `spec/alert_rules.md`：Agent 使用的告警规则。
- `agent.yaml`：告警源、Spec、构建、测试和策略配置。
- `Makefile`：当前环境可直接使用的 Clang 编译规则。
- `CMakeLists.txt`：具有 CMake 的环境可以使用的标准构建规则。

## 基线验证

```bash
make build
make test
```

## 告警场景

1. `RULE_1.1`：超长代码行，快速路径。
2. `RULE_1.2`：函数命名不符合 snake_case，覆盖头文件、实现和测试引用。
3. `RULE_2.1`：erase 后使用失效迭代器，深度路径。
4. `RULE_2.2`：裸指针资源所有权不明确，深度路径。
5. `RULE_2.1` 误报：erase 后立即 break，失效迭代器不会再被解引用或递增。

真实安全缺陷没有在基线测试中执行危险路径；误报场景有独立断言覆盖。因此仓库基线测试可稳定通过，Agent 处理后仍必须重新编译并运行完整测试。

## Spec 预处理

从父项目目录执行：

```bash
.venv/bin/python -m src.spec.preprocessor \
  demo/local-alert-repo/spec/alert_rules.md \
  demo/local-alert-repo/build/alert_rules.db
```
