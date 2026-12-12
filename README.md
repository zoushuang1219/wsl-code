# wsl-code

WSL2 + Ubuntu 环境下的 C 语言练习仓库，记录从零开始的学习过程。

## 环境

- Windows 10 + WSL2 (Ubuntu 26.04 LTS)
- gcc 15.2.0
- VS Code + WSL 扩展

## 文件

| 文件 | 说明 |
|---|---|
| `hello.c` | 第一个程序：读取输入并输出 |
| `swap-pointer.c` | 指针练习：swap、find_min_max、reverse、my_strlen、swap_generic |
| `my-string.c` | 字符串函数手写实现：my_strlen、my_strcpy、my_strcmp |

## 编译

```bash
gcc -Wall -Wextra hello.c -o hello
./hello

gcc -Wall -Wextra swap-pointer.c -o swap-pointer
./swap-pointer

gcc -Wall -Wextra my-string.c -o my-string
./my-string