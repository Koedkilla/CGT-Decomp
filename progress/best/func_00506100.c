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

static s32 m2c_sp[64];
s32 func_004C7138();      /* extern */
s32 func_00505A50();                 /* extern */
M2C_UNK func_00505B68();                      /* extern */
M2C_UNK func_00506E20();     /* extern */
s32 func_0050C2C0();                          /* extern */
M2C_UNK func_0050C338();     /* extern */
M2C_UNK func_0050C4A0();            /* extern */
M2C_UNK func_0050C5D0();            /* extern */
M2C_UNK func_0050C760();            /* extern */
M2C_UNK func_0050C7B0();            /* extern */
M2C_UNK func_0050C9C0();            /* extern */
M2C_UNK func_0050CAE8();            /* extern */
M2C_UNK func_0050D4A8();            /* extern */
M2C_UNK func_0050D908();            /* extern */
M2C_UNK func_0050DAB0();            /* extern */
M2C_UNK func_0050DC60();            /* extern */
M2C_UNK func_0050DD90();            /* extern */
M2C_UNK func_0050DE70();            /* extern */
M2C_UNK func_0050DF50();            /* extern */
M2C_UNK func_0050E1F0();            /* extern */
M2C_UNK func_0050E2E8();            /* extern */
M2C_UNK func_0050E410();            /* extern */
M2C_UNK func_0050E788();            /* extern */
extern M2C_UNK D_0057E7D8;
extern M2C_UNK D_0057E7E0;
extern M2C_UNK D_0057E7E8;
extern M2C_UNK D_0057E7F0;
extern M2C_UNK D_0057E7F8;
extern M2C_UNK D_0057E800;
extern M2C_UNK D_0057E808;
extern M2C_UNK D_0057E810;
extern M2C_UNK D_0057E818;
extern M2C_UNK D_0057E820;
extern M2C_UNK D_0057E828;
extern M2C_UNK D_0057E830;
extern M2C_UNK D_0057E838;
extern M2C_UNK D_0057E840;
extern M2C_UNK D_0057E848;
extern M2C_UNK D_0057E850;
extern M2C_UNK D_0057E858;

void func_00506100(void *arg0, s32 arg1) {
    s32 temp_17_2;
    s32 temp_21;
    u8 temp_17;
    void *temp_16;
    void *temp_18;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x1CC) < 8U) {
        temp_17 = M2C_FIELD(arg0, u8 *, 0x1CC);
        temp_21 = arg1 + 0x20;
        temp_18 = 8 - temp_17;
        func_00506E20(arg1 + (temp_17 + 0x20), temp_18);
        M2C_FIELD(arg0, u8 *, 0x1CC) = 8U;
        if ((func_00505A50(temp_21, temp_17, temp_18) != 0) && (temp_17 < 4U)) {
            func_00505A50(temp_21, temp_17, temp_18 - 4);
        }
    }
loop_32:
    temp_16 = arg0 + 0x1BC;
    func_00506E20(arg0, m2c_sp, 4);
    temp_17_2 = func_0050C2C0(m2c_sp);
    func_00505B68(arg0);
    func_0050C338(arg0, temp_16, 4);
    if (func_004C7138(temp_16, &D_0057E7D8, 4) == 0) {
        func_0050C4A0(arg0, arg1, temp_17_2);
        goto loop_32;
    }
    if (func_004C7138(temp_16, &D_0057E7F0, 4) == 0) {
        func_0050C5D0(arg0, arg1, temp_17_2);
        goto loop_32;
    }
    if (func_004C7138(temp_16, &D_0057E7E8, 4) == 0) {
        func_0050C760(arg0, arg1, temp_17_2);
        goto loop_32;
    }
    if (func_004C7138(temp_16, &D_0057E7E0, 4) != 0) {
        if (func_004C7138(temp_16, &D_0057E7F8, 4) == 0) {
            func_0050DAB0(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E800, 4) == 0) {
            func_0050CAE8(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E808, 4) == 0) {
            func_0050C7B0(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E810, 4) == 0) {
            func_0050DC60(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E818, 4) == 0) {
            func_0050DE70(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E820, 4) == 0) {
            func_0050DF50(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E828, 4) == 0) {
            func_0050DD90(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E830, 4) == 0) {
            func_0050C9C0(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E838, 4) == 0) {
            func_0050D4A8(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E840, 4) == 0) {
            func_0050E2E8(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E848, 4) == 0) {
            func_0050E1F0(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E850, 4) == 0) {
            func_0050D908(arg0, arg1, temp_17_2);
        } else if (func_004C7138(temp_16, &D_0057E858, 4) == 0) {
            func_0050E410(arg0, arg1, temp_17_2);
        } else {
            func_0050E788(arg0, arg1, temp_17_2);
        }
        goto loop_32;
    }
    M2C_FIELD(arg0, s32 *, 0x1AC) = temp_17_2;
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) | 4);
}
