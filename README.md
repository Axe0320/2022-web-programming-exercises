# 2022年度 Webプログラミング演習 C言語プログラム集

これらのプログラムは、千葉工業大学 2022年度「Webプログラミング演習」（1年生後期）の
授業の一環で作成したC言語プログラムです。

## プログラム一覧

### practice_for_loop.c
forループの基礎練習。0〜2の数字をforループで繰り返し表示する。

### sum_calculator.c
1〜nの整数の総和を求めるプログラム。ループを使う方法と公式（n*(n+1)/2）の
2種類の関数を実装している。
> **特別課題:** C言語既習者向けの受講免除試験の課題として作成。

### cinema_attendance.c
映画館3室×4回分の入場者数を入力し、各室の合計・平均・各回と平均との差を出力するプログラム。
> **特別課題:** C言語既習者向けの受講免除試験の課題として作成。

### bingo.c
5×5のビンゴゲーム。乱数でカードを生成し、自動抽選でリーチ・ビンゴを判定する。

## 開発環境
- iPad: Mobile C [C/C++ コンパイラ]
- PC: EasyIDEC

## コンパイル・実行方法
gccが使える環境では以下のコマンドで実行できます。

```bash
# コンパイル
gcc practice_for_loop.c -o practice_for_loop
gcc sum_calculator.c -o sum_calculator
gcc cinema_attendance.c -o cinema_attendance
gcc bingo.c -o bingo

# 実行（Windowsの場合）
practice_for_loop.exe
sum_calculator.exe
cinema_attendance.exe
bingo.exe

# 実行（Mac/Linuxの場合）
./practice_for_loop
./sum_calculator
./cinema_attendance
./bingo
```

## 作成時期
2022年（大学1年生後期）

## 言語
C言語
