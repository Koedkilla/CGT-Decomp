/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_0014ECA0(M2C_UNK *, s32);                  /* extern */
s32 func_001B3228();                                /* extern */
s32 func_002E27A0(s32, s32 *);                      /* extern */
s32 func_00311168();                                /* extern */
s32 func_00312800();                                /* extern */
s32 func_0032A6B0(s32, s32 *);                      /* extern */
s32 func_00332C88();                                /* extern */
s32 func_00417328();                                /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
extern s32 D_0055F9F4;
extern s32 D_0055FA04;
extern M2C_UNK D_00627098;

void *func_0011FFA0(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    u32 var_19;

    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    var_19 = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x42DCC;
    temp_5 = func_00311168() * 0xF;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x94) + temp_5 + 3) & 0xFFFFFFFC) + 0x283) & 0xFFFFFFFC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x94) + func_0014ECA0(&D_00627098, temp_5) + 3) & 0xFFFFFFFC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x94) + func_002E27A0(D_0055F9F4, &D_0055F9F4) + 3) & 0xFFFFFFFC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x94) + func_0032A6B0(D_0055FA04, &D_0055FA04) + 3) & 0xFFFFFFFC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x94) + func_00417328() + 3) & 0xFFFFFFFC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x94) + func_00312800() + 3) & 0xFFFFFFFC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x94) + func_001B3228() + 3) & 0xFFFFFFFC);
    do {
        var_19 += 1;
        temp_3 = (M2C_FIELD(arg0, s32 *, 0x94) + func_00332C88() + 3) & 0xFFFFFFFC;
        M2C_FIELD(arg0, s32 *, 0x94) = temp_3;
    } while (var_19 < 2U);
    M2C_FIELD(arg0, s32 *, 0x90) = func_004BD800(temp_3, 0x4F);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0x4C;
    M2C_FIELD(arg0, s32 *, 0x98) = func_004BD800(0x4C, 0x4F);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x20;
    M2C_FIELD(arg0, s32 *, 0xA0) = func_004BD800(0x20, 0x4F);
    return arg0;
}
