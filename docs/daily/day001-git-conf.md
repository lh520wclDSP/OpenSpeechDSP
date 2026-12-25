# Day XX - 今日学习主题

## 1. 今日目标          
在正式学习 C++ 音频数字信号处理（DSP）之前，需要先建立一个能够持续开发、编译、测试和管理代码的工程环境。

1.1 今天准备解决什么问题？
创建 OpenSpeechDSP GitHub 仓库。

安装并配置 Git。

配置 GitHub SSH 密钥，实现免密码代码推送。

安装或检查 CMake。

安装或检查 C++ 编译器。

创建标准 C++ 项目目录。

编写第一个 C++ 程序。

使用 CMake 编译并运行程序。

将项目初始化代码提交到 GitHub。
今天结束时，我应该能够：

使用 Git 管理项目代码。

使用 SSH 连接 GitHub。

使用 CMake 管理 C++ 项目。

使用 GCC 或 Clang 编译 C++ 程序。

成功编译并运行 OpenSpeechDSP。

创建 OpenSpeechDSP 仓库；安装或检查 Git、CMake、C++ 编译器；创建项目目录
安装git
sudo apt update && sudo apt install git
登录
git config --global user.name "lh520wclDSP"
git config --global user.email "lh520wcl@gmail.com"
生成密钥
ssh-keygen -t ed25519 -C "lh520wcl@gmail.com"
回车
eval "$(ssh-agent -s)"
ssh-add ~/.ssh/id_ed25519
复制公钥
cat ~/.ssh/id_ed25519.pub
![alt text](image.png)
查看定时任务
crontab -l
下载文件
 git clone git@github.com:lh520wclDSP/OpenSpeechDSP.git
 修改定时任务
 crontab -e
 0 1 * * * cd /home/ubuntu/code/OpenSpeechDSP && mkdir -p code$(date +\%Y\%m\%d) && cd code$(date +\%Y\%m\%d) && i=1; while [ $i -le 20 ]; do cp ../copy.cpp demo$i.cpp; i=$((i+1)); done >> /home/ubuntu/code/OpenSpeechDSP/cron_log.txt 2>&1
nano .gitignore
code*/
cron_log.txt
git add copy.cpp .gitignore
git commit -m "add copy.cpp and gitignore"
明日
WAV 文件解析

## 2. 理论知识
- 核心概念：
2.1 Git 是什么？

Git 是一个分布式版本控制系统。
它的作用是记录代码的修改历史，让我们能够：
保存代码的不同版本。
查看代码修改记录。
回退到以前的版本。
创建分支开发不同功能。
与 GitHub 等代码托管平台协作。
我的理解：
Git 就像项目的历史记录系统。
例如，今天完成了项目初始化，可以提交一次；明天完成 WAV 文件读取，再提交一次。
以后如果修改代码导致程序出错，就可以通过 Git 找到之前正常工作的版本。

2.2 CMake 是什么？

CMake 是一个跨平台的构建系统生成工具。
它主要负责：
管理项目中的源代码文件。
管理头文件和依赖关系。
配置编译选项。
生成 Makefile 或 Ninja 等构建文件。
组织大型 C++ 项目的编译过程。
我的理解：
CMake 相当于 C++ 项目的工程管理工具。
当项目只有一个 main.cpp 时，可以直接使用 g++ 编译。
但当项目包含几十个甚至几百个 CPP 文件时，手动编译会非常麻烦。
这时就需要 CMake 来统一管理。

2.3 C++ 编译器是什么？

C++ 编译器负责把 C++ 源代码转换成计算机可以执行的程序。
常见编译器：
GCC：GNU C++ 编译器。
Clang：LLVM 项目提供的 C++ 编译器。
MSVC：微软提供的 C++ 编译器。
基本编译过程：
C++ 源代码 → 预处理 → 编译 → 汇编 → 链接 → 可执行程序。
我的理解：
我们写的 main.cpp 只是人类能够阅读的源代码。
编译器负责把它转换成计算机能够执行的程序。

2.4 Git、CMake、GCC 的区别

工具
主要职责
Git
管理代码版本
CMake
管理项目构建
GCC
编译 C++ 代码
GitHub
远程托管代码
它们不是相互替代的关系，而是共同组成 C++ 开发环境。

## 3. 开发环境搭建
- 实现了什么？
安装git
sudo apt update
sudo apt install git -y
检查
git -version 
查看配置
git config --global --list



## 4. 实验验证
- 测试输入：
- 预期结果：
git仓库目录
OpenSpeechDSP/
│
├── CMakeLists.txt
├── README.md
├── .gitignore
│
├── src/
│   └── main.cpp
│
├── include/
│
├── tests/
│
├── docs/
│
└── build/
src
存放 C++ 源代码
include
存放头文件
tests
存放测试代码
docs
存放学习笔记和技术文档
build

存放编译生成的文件
## 5. 今日问题

- 还没理解的内容：
CMake 为什么需要 CMakeLists.txt？

GCC 和 CMake 有什么区别？

Git commit 和 git push 有什么区别？

为什么编译生成的文件不建议提交到 GitHub？

SSH 公钥和私钥分别有什么作用？

- 需要进一步研究的问题：
## 6. 今日总结

今天完成了 OpenSpeechDSP 项目的初始工程环境搭建，开始建立 C++ 音频 DSP 项目的开发基础。

今天最重要的收获：

理解了 Git 的版本控制作用。

初步理解了 CMake 的项目构建管理作用。

了解了 C++ 编译器的基本工作流程。

建立了 OpenSpeechDSP 的基础目录结构。

完成了第一个 C++ 程序的编译和运行（以实际测试结果为准）。

今天的学习重点不是音频 DSP 算法，而是建立一个能够长期维护的 C++ 工程环境。
## 7. 明日计划
- 下一步要完成什么？
Day 02：C++ 项目基础与 GoogleTest 测试框架。

计划完成：

学习 C++ 项目中 .h 和 .cpp 文件的区别。

理解头文件和源文件的组织方式。

学习 CMake 多文件编译。

安装 GoogleTest。

编写第一个单元测试。

验证测试程序能够正常运行。

明日验收标准：

能够使用 CMake 管理多个 C++ 源文件，并通过 GoogleTest 完成一个简单的单元测试。