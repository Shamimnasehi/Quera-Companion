# Quera – Companion (همدم)

[English](#english) | [فارسی](#فارسی)

---

## English

### Problem

Frankenstein checks his new creature for `n` days and gives it a score `a_i` on day `i`. He wants the largest number of consecutive days with growing results, that is, the length of the **longest contiguous non-decreasing segment** of the sequence.

A segment is a contiguous part of the sequence. It is non-decreasing if every element is greater than or equal to the one before it.

> The problem states that only a dynamic programming solution is accepted.

**Input**
- Line 1: `n`
- Line 2: `n` numbers `a_1, a_2, ..., a_n`

Constraints: `1 ≤ n ≤ 10^5`, `1 ≤ a_i ≤ 10^9`.

**Output**
- The length of the longest non-decreasing segment.

**Limits:** 1 s, 256 MB.

### Example

Input:
```
6
2 2 1 3 4 1
```
Output:
```
3
```
The longest non-decreasing segment is `1, 3, 4`.

### Solution idea

Dynamic programming:

- `longestEndingAt[i]` = length of the longest non-decreasing segment that ends exactly at index `i`.
- If `a[i] ≥ a[i − 1]`, the segment ending at `i − 1` extends by one: `longestEndingAt[i] = longestEndingAt[i − 1] + 1`.
- Otherwise a new segment starts at `i`: `longestEndingAt[i] = 1`.
- The answer is the maximum of `longestEndingAt` over all `i`.

Equal neighbours are allowed (`≥`, not `>`), because the segment only needs to be non-decreasing.

### Complexity

- Time: `O(n)`
- Memory: `O(n)`

### Build and run

```bash
g++ -O2 -std=c++17 -o main main.cpp
./main < input.txt
```

---

## فارسی

[English](#english)

### صورت مسئله

فرانکنشتاین `n` روز وضعیت مخلوق جدیدش را بررسی می‌کند و در روز `i` به آن نمره‌ی `a_i` می‌دهد. او بیشترین تعداد روزهای پیوسته‌ای را می‌خواهد که نتایج رو به رشد بوده‌اند، یعنی طول **بزرگ‌ترین زیربخش پیوسته‌ی غیرنزولی** دنباله.

زیربخش یک قطعه‌ی پیوسته از دنباله است. زیربخش غیرنزولی است اگر هر عضو آن بزرگ‌تر یا مساوی عضو قبلی باشد.

> طبق صورت سوال، فقط راه‌حل داینامیک پذیرفته می‌شود.

**ورودی**
- خط اول: `n`
- خط دوم: `n` عدد `a_1, a_2, ..., a_n`

محدودیت‌ها: `1 ≤ n ≤ 10^5` و `1 ≤ a_i ≤ 10^9`.

**خروجی**
- طول بزرگ‌ترین زیربخش غیرنزولی.

**محدودیت‌ها:** ۱ ثانیه، ۲۵۶ مگابایت.

### مثال

ورودی:
```
6
2 2 1 3 4 1
```
خروجی:
```
3
```
بزرگ‌ترین زیربخش غیرنزولی `1, 3, 4` است.

### ایده‌ی حل

برنامه‌نویسی پویا:

- `longestEndingAt[i]` طول بزرگ‌ترین زیربخش غیرنزولی است که دقیقاً در اندیس `i` تمام می‌شود.
- اگر `a[i] ≥ a[i − 1]` باشد، زیربخشی که در `i − 1` تمام می‌شد یکی بلندتر می‌شود: `longestEndingAt[i] = longestEndingAt[i − 1] + 1`.
- در غیر این صورت زیربخش جدیدی از `i` شروع می‌شود: `longestEndingAt[i] = 1`.
- جواب بیشترین مقدار `longestEndingAt` روی همه‌ی `i`هاست.

همسایه‌های مساوی مجازند (`≥` و نه `>`)، چون زیربخش فقط باید غیرنزولی باشد.

### پیچیدگی

- زمان: `O(n)`
- حافظه: `O(n)`

### کامپایل و اجرا

```bash
g++ -O2 -std=c++17 -o main main.cpp
./main < input.txt
```
