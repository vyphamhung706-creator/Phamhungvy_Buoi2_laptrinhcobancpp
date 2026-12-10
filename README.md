# Phamhungvy_Buoi2_laptrinhcobancpp
lập trình cơ bản-cpp-phạm vỹ
# Buổi 1 - Lập trình cơ bản C++
- Họ và tên: Phạm Hùng Vỹ
- MSSV: 2071020204
- Lớp: CNTT 20-04
## Bài toán: Tính tổng tiền bán vé
Chương trình nhập số vé đã bán của ba hạng A, B, C và tính tổng tiền thu được.
| Hạng vé | Giá |
|---|---|
| A | $15 |
| B | $12 |
| C | $9 |
## Input
Số vé đã bán: `ve_a`, `ve_b`, `ve_c` (số nguyên không âm).
## Process
`tong_tien = ve_a * GIA_a + ve_b * GIA_b + ve_c * GIA_c`
## Output
Tổng tiền thu được. Nếu có số vé âm, chương trình báo lỗi.
## Cách chạy
```bash
g++ banve.cpp -o banve
./banve
```

## Ví dụ
Nhập `10`, `20`, `30` → `tong tien thu duoc: $660`
