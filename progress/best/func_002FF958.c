/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_002EC9E0();   /* extern */
M2C_UNK func_002ECB80();   /* extern */
M2C_UNK func_002FF920(); /* extern */
M2C_UNK func_00301FF0(); /* extern */
M2C_UNK func_005497B8();                            /* extern */
extern s32 D_0055F980;
extern void *D_0055F988;
extern M2C_UNK D_005E0118;
extern M2C_UNK D_00636EB8;

void *func_002FF958(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f0;
    f32 var_f1;
    s32 *temp_6;
    s32 temp_6_2;
    s32 var_2;
    s64 temp_3;
    s64 temp_7;
    s64 temp_7_2;
    u32 temp_8;
    u32 var_20;
    u32 var_5;
    u32 var_8;
    u64 temp_2;
    u64 temp_2_2;
    u64 temp_4;
    u64 temp_4_4;
    void **temp_16;
    void *temp_17;
    void *temp_4_2;
    void *temp_4_3;

    var_20 = 0xF;
    func_005497B8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_005E0118;
    M2C_FIELD(arg0, u64 *, 0x30) = (u64) (M2C_FIELD(arg0, u64 *, 0x30) | (0xF000 << 0x14));
    var_8 = 0xF;
    var_f1 = 999999.0f;
    var_5 = 0;
loop_1:
    temp_7 = var_5 * 0x10;
    temp_6 = temp_7 + &D_00636EB8;
    if (arg3 == *temp_6) {
        M2C_FIELD(arg0, u64 *, 0x30) = (u64) ((M2C_FIELD(arg0, u64 *, 0x30) & ((0x87FFFFFF << 5) | 0x1F)) | ((var_5 & 0xF) << 0x20));
    }
    if (*temp_6 == 0) {
        var_8 = var_5;
        goto block_7;
    }
    temp_f0 = M2C_FIELD((&D_00636EB8 + temp_7), f32 *, 4);
    var_2 = var_5 + 1;
    if (temp_f0 < var_f1) {
        var_f1 = temp_f0;
        var_20 = var_5;
block_7:
        var_2 = var_5 + 1;
    }
    var_5 = var_2 & 0xFF;
    if (var_5 < 8U) {
        goto loop_1;
    }
    temp_4 = M2C_FIELD(arg0, u64 *, 0x30);
    temp_3 = 0xF000 << 0x14;
    if ((temp_4 & temp_3) == temp_3) {
        if (var_8 != 0xF) {
            temp_2 = (temp_4 & ((0x87FFFFFF << 5) | 0x1F)) | ((var_8 & 0xF) << 0x20);
            M2C_FIELD(arg0, u64 *, 0x30) = temp_2;
            func_002FF920((((temp_2 >> 0x20) & 0xFF & 0xF) * 0x10) + (&D_00636EB8 + 0x6EB8), arg3, temp_6, temp_7, var_8, &D_00636EB8);
        } else {
            temp_17 = &D_00636EB8 + 0x6EB8;
            temp_16 = (var_20 * 0x10) + temp_17;
            func_00301FF0(D_0055F980, *temp_16, temp_6, temp_7, var_8, &D_00636EB8);
            temp_4_2 = *temp_16;
            temp_6_2 = (0xBFFFFFFF * 4) | 3;
            temp_7_2 = 0x8000 << 0x11;
            temp_8 = (0x87FFFFFF << 5) | 0x1F;
            M2C_FIELD(temp_4_2, s64 *, 0x1B8) = (s64) ((M2C_FIELD(temp_4_2, s64 *, 0x1B8) & temp_6_2) | temp_7_2);
            temp_2_2 = (M2C_FIELD(arg0, u64 *, 0x30) & temp_8) | ((var_20 & 0xF) << 0x20);
            M2C_FIELD(arg0, u64 *, 0x30) = temp_2_2;
            func_002FF920((((temp_2_2 >> 0x20) & 0xFF & 0xF) * 0x10) + temp_17, arg3, (s32 *) temp_6_2, temp_7_2, temp_8);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_002EC9E0(arg3, 0, arg1, arg0 + 0x10);
    func_002ECB80(arg3, 0, arg2, arg0 + 0x20);
    temp_4_3 = ((M2C_FIELD(arg0, u32 *, 0x34) & 0xFF & 0xF) * 0x10) + &D_00636EB8;
    M2C_FIELD(temp_4_3, u8 *, 0xC) = (u8) ((M2C_FIELD(temp_4_3, u8 *, 0xC) + 1) & 0xF);
    temp_4_4 = M2C_FIELD(arg0, u64 *, 0x30);
    M2C_FIELD(arg0, u64 *, 0x30) = (u64) ((temp_4_4 & ((0x87FFFFFF << 9) | 0x1FF)) | ((M2C_FIELD(((((temp_4_4 >> 0x20) & 0xFF & 0xF) * 0x10) + &D_00636EB8), u8 *, 0xC) & 0xF) << 0x24));
    M2C_FIELD(arg0, u64 *, 0x30) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    return arg0;
}
