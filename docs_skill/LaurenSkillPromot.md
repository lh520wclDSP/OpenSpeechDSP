## 需求理解提示词
请用你自己的话重新描述：
1. 你认为我的目标是什么？
2. 我正在试图解决什么问题？
restate in your own words what you think my goals are and what the problem i'm trying to solve is
# 用途
- 防止 AI 理解错需求。
- 防止 AI 没搞清楚就开始修改代码。
- 适合复杂项目、长对话和大型重构。
实践

我想实现一个 FFT 模块。

在开始写代码之前，请先用你自己的话复述：
1. 我想实现什么功能？
2. 输入和输出是什么？
3. 需要解决什么问题？
4. 你准备如何实现？
5. 有哪些地方需要我确认？

暂时不要编写代码。

# 激进优化提示词
make this 100x faster

delete half the codebase without breaking anything

turn every bug we've ever fixed into a property test

find all implicit invariants, formally prove them or find counterexamples

中文 
让这个程序快 100 倍。

在不破坏功能的前提下，删除一半的代码库。

把我们修复过的每一个 Bug 都转化为属性测试。

找出所有隐含的不变量，并尝试形式化证明，或者找到反例。

实践
- 挑战 AI 的优化能力。
- 找出冗余代码。
- 建立更完整的自动化测试。
- 发现代码中隐藏的假设。

# 专业词汇扩展
/reframe the settings page saves some fields right away and others only on submit, and people lose edits.

重新分析这个问题：

设置页面有些字段立即保存，
另一些字段只有点击提交才保存，
导致用户丢失编辑内容。

用途
当你知道自己想要什么，但不知道专业术语时，让 AI 帮你建立更专业的问题描述。

/reframe

我想让音频处理程序减少延迟，
同时保持输出声音质量。
请列出相关的专业概念、算法和设计方法。

# 实证验证提示词

apply prove it works. show me the real output, not the build log.

应用「证明它确实有效」原则。
给我看真实运行结果，而不是只给我编译日志。

用途：
- 防止 AI 只说编译通过，却没有真正运行程序。
- 要求实际运行测试。
- 要求提供真实输出。
- 检查修改是否真的解决问题。
# 陌生代码库理解提示词
use /how first to understand how this initialization works. then use /why to figure out why it broke recently.

先使用 /how 理解初始化过程是如何工作的。

然后使用 /why 找出它最近为什么出现问题。

用途：
- 阅读陌生项目。
- 理解代码执行流程。
- 排查 Bug。
- 避免 AI 没看懂代码就直接修改。

# 环境规则固化
/correct agents keep adding new config flags without registering them in the schema

修正这个反复出现的问题：

Agent 总是添加新的配置参数，
却忘记在 Schema 中注册这些参数。

请找到根本原因，并从项目结构、
类型系统、Lint 或测试层面防止再次发生。

用途：
- 将 AI 犯过的错误变成长期规则。
- 不依赖每次聊天重新提醒。
- 让代码结构本身防止错误。
# 8. 清理 AI 规则文件（Text Debt Cleanup）
这是一个比较完整的提示词。


Audit all unstructured agent-facing text in this repo
(AGENTS.md, skills, cursor rules, architecture/spec markdown docs)
and replace as much of it as possible with executable code,
types, lints, and tests.

Then prove empirically what text actually earns its context window.


它还要求 AI：
1. 统计所有规则文件和文档。
2. 找出重复、过时的内容。
3. 把可以自动执行的规则转化成代码、类型、Lint 和测试。
4. 通过实验比较不同规则配置的实际效果。
5. 删除没有实际价值的说明。
当项目中的 AGENTS.md、Cursor Rules、Skills 越来越多时，避免 AI 被大量说明文件干扰。

# 意图确认
Restate my intent before continuing.


中文：
在继续之前，先重新复述我的意图。


用途：
- 防止 AI 理解偏差。
- 适合语音输入。
- 适合一次输入很多需求。
- 在 AI 修改代码之前确认目标。
# 让 AI 自己寻找验证方法
How do we make this change fully verifiable?


中文：
我们应该如何让这次修改变得完全可验证？


用途：

让 AI 不只是编写代码，而是先考虑：
- 怎么证明功能正确？
- 怎样测试真实运行结果？
- 如何发现潜在问题？
- 怎样产生可以审查的证据？
实现 FIR 滤波器。

How do we make this change fully verifiable?

请先设计验证方案，然后实现代码。
最后提供实际测试数据、输出结果和误差分析。
# 让 AI 把重复工作变成 CLI 工具
The power of agents delegating tasks to scripts they own and control.


中文：
让 Agent 把重复任务交给自己创建并控制的脚本执行。


例如，你经常让 AI：
1. 编译 C++ 项目。
2. 运行测试。
3. 检查测试结果。
4. 生成 Benchmark 报告。