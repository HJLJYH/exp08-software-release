# exp08 sumcalc - 成绩数据统计程序

专业：软件工程2班  姓名：黄健  学号：x202402640144

本项目自实验四的 sum 统计程序演进，用于实验八软件发布综合实践：
Git 版本管理与分支合并、Gitee 远程仓库、Gitee Go 流水线自动化检查、
Linux 发布包构建、SHA256 完整性校验与基于软链接的版本切换回滚。

## 用法

- `./sum data/sample.txt`  统计文件中整数的个数、总和与均值
- `./sum --version`  输出作者学号与当前版本号

## 当前版本

当前版本：v1.1

## CHANGELOG

- v1.0：初始发布版本，支持个数/Sum/Average 统计与 --version 版本输出
- v1.1: add Max/Min statistics, bump VERSION
