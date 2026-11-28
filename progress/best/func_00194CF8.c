/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_00118FB0(s32, s32, s32, s32);            /* extern */

void func_00194CF8(void *arg0, s16 arg1, s16 arg2, s16 arg4, s16 arg5) {
    s16 temp_3;
    s32 var_2_3;
    s32 var_3;
    s64 var_2;
    s64 var_2_2;
    s64 var_3_2;
    s64 var_4;
    s64 var_4_2;
    s64 var_5;
    s64 var_5_2;
    u16 temp_6;
    void *temp_5;

    temp_5 = func_00118FB0(arg1 << 0x10, arg2 << 0x10, arg4 << 0x10, arg5 << 0x10);
    M2C_FIELD(arg0, s64 *, 0) = 0x66;
    var_2 = 2;
    if (M2C_FIELD(temp_5, s16 *, 0) != 0) {
        var_2 = 3;
        if (M2C_FIELD(temp_5, s16 *, 4) == 0) {
            var_2 = 1;
        }
    }
    M2C_FIELD(arg0, s64 *, 8) = var_2;
    temp_6 = M2C_FIELD(temp_5, u16 *, 2);
    M2C_FIELD(arg0, s64 *, 0x10) = (s64) (((arg1 & 0xF) << 0xF) | ((((s32) (arg2 + 0x3F) >> 6) & 0x3F) << 9));
    temp_3 = (s16) M2C_FIELD(temp_5, u16 *, 2);
    switch (temp_3) {                               /* irregular */
    case 0x1A:
        var_3 = ((arg4 * 2) + 0x114) & 0xFFF;
        var_4 = 0x9FE0 << 0x1B;
        var_2_2 = ((arg5 + 0x22) & 0xFFF) << 0xC;
block_65:
        var_5 = ((0x1DF000 << 0x10) | 0x80) << 0x10;
block_66:
        M2C_FIELD(arg0, s64 *, 0x18) = (s64) (var_3 | var_4 | (var_2_2 | var_5));
        break;
    case 0x1B:
        var_3 = ((arg4 * 2) + 0x144) & 0xFFF;
        var_4 = 0x9FE0 << 0x1B;
        var_2_2 = ((arg5 + 0x1E) & 0xFFF) << 0xC;
        goto block_65;
    case 0x1C:
        var_3 = ((arg4 * 2) + 0x164) & 0xFFF;
        var_4 = 0x9FE0 << 0x1B;
        var_2_2 = ((arg5 + 0x12) & 0xFFF) << 0xC;
        goto block_65;
    case 0x1D:
        var_3 = ((arg4 * 2) + 0x104) & 0xFFF;
        var_4 = 0x9FE0 << 0x1B;
        var_2_2 = ((arg5 + 0x1B) & 0xFFF) << 0xC;
        goto block_65;
    case 0x2A:
        var_3 = ((arg4 * 2) + 0x184) & 0xFFF;
        var_4 = 0xC7E0 << 0x1B;
        var_5 = ((0x257000 << 0x10) | 0x80) << 0x10;
        var_2_2 = ((arg5 + 0x17) & 0xFFF) << 0xC;
        goto block_66;
    case 0x2B:
        var_3 = ((arg4 * 2) + 0x1A4) & 0xFFF;
        var_4 = 0xC7E0 << 0x1B;
        var_5 = ((0x257000 << 0x10) | 0x80) << 0x10;
        var_2_2 = ((arg5 + 0x1A) & 0xFFF) << 0xC;
        goto block_66;
    case 0x2C:
        var_3 = ((arg4 * 2) + 0x164) & 0xFFF;
        var_4 = 0xC7E0 << 0x1B;
        var_5 = ((0x257000 << 0x10) | 0x80) << 0x10;
        var_2_2 = ((arg5 + 0x1C) & 0xFFF) << 0xC;
        goto block_66;
    case 0x2D:
        var_3 = ((arg4 * 2) + 0x1D4) & 0xFFF;
        var_4 = 0xC7E0 << 0x1B;
        var_5 = ((0x257000 << 0x10) | 0x80) << 0x10;
        var_2_2 = ((arg5 + 0x17) & 0xFFF) << 0xC;
        goto block_66;
    case 0x2E:
        var_3 = ((arg4 * 2) + 0x1A4) & 0xFFF;
        var_4 = 0xC7E0 << 0x1B;
        var_5 = ((0x257000 << 0x10) | 0x80) << 0x10;
        var_2_2 = ((arg5 + 0x1D) & 0xFFF) << 0xC;
        goto block_66;
    case 0x3B:
        var_3 = ((arg4 * 2) + 0x244) & 0xFFF;
        var_4 = 0xFFE0 << 0x1B;
        var_5 = ((0x2FF000 << 0x10) | 0x80) << 0x10;
        var_2_2 = ((arg5 + 0x22) & 0xFFF) << 0xC;
        goto block_66;
    case 0x3C:
        var_3_2 = ((arg5 + 0x22) & 0xFFF) << 0xC;
        var_4_2 = 0xFFC0 << 0x1A;
        var_5_2 = 0xBFC0 << 0x26;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0x10C) & 0xFFF;
block_73:
        M2C_FIELD(arg0, s64 *, 0x18) = (s64) (var_2_3 | var_4_2 | (var_3_2 | var_5_2));
        break;
    case 0x3D:
        var_3_2 = ((arg5 + 0x1E) & 0xFFF) << 0xC;
        var_4_2 = 0xFFC0 << 0x1A;
        var_5_2 = 0xBFC0 << 0x26;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0x104) & 0xFFF;
        goto block_73;
    case 0x3E:
        var_3_2 = ((arg5 + 0x26) & 0xFFF) << 0xC;
        var_4_2 = 0xFFC0 << 0x1A;
        var_5_2 = 0xBFC0 << 0x26;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0x124) & 0xFFF;
        goto block_73;
    case 0x4A:
        var_3_2 = ((arg5 + 0x28) & 0xFFF) << 0xC;
        var_4_2 = 0x9FE0 << 0x1B;
        var_5_2 = 0xFFC0 << 0x26;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0x15C) & 0xFFF;
        goto block_73;
    case 0x4B:
        var_3_2 = ((arg5 + 0x28) & 0xFFF) << 0xC;
        var_4_2 = 0x9FE0 << 0x1B;
        var_5_2 = 0xFFC0 << 0x26;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0x17C) & 0xFFF;
        goto block_73;
    case 0x50:
        var_3 = ((arg4 * 2) + 0xE8) & 0xFFF;
        var_2_2 = ((arg5 + 0x23) & 0xFFF) << 0xC;
        var_4 = 0xB3E0 << 0x1B;
        goto block_65;
    case 0x51:
        var_3_2 = ((arg5 + 0x28) & 0xFFF) << 0xC;
        var_4_2 = 0xEFE0 << 0x1B;
        var_5_2 = 0x86E0 << 0x27;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0xEE) & 0xFFF;
        goto block_73;
    case 0x52:
        var_3_2 = ((arg5 + 0x18) & 0xFFF) << 0xC;
        var_2_3 = (((s64) ((s64) arg4 << 0x30) >> 0x30) + 0x12E) & 0xFFF;
        var_4_2 = 0x9FE0 << 0x1B;
        var_5_2 = 0xB3C0 << 0x26;
        goto block_73;
    }
    M2C_FIELD(arg0, s64 *, 0x20) = 0;
}
