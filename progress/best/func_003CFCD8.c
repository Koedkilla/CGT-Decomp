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

s32 func_00379C30(s32, void **, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003C2768(s32, void **, u16, void *);   /* extern */
M2C_UNK func_003CE518(void *, void **, void *);     /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_003CFCD8(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s8 sp0;
    s8 sp1;
    void *sp4;
    M2C_UNK sp8;
    void *spC;
    s32 var_2;
    u16 temp_17;
    u32 temp_6;

    temp_6 = arg2 & 0xFF;
    if (temp_6 == 7) {
        var_2 = 1;
    } else {
        var_2 = (temp_6 >> 1) & 1;
    }
    if (var_2 != 0) {
        sp4 = NULL;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x374) * 4)), s32 *, 0x2FC) = 0;
        if (func_00379C30(arg1, &sp4, &sp8, 0, 0x13) != 0) {
            temp_17 = M2C_FIELD(arg3, u16 *, 0);
            spC = sp4;
            sp0 = M2C_FIELD(sp4, s8 *, 0);
            sp1 = M2C_FIELD(sp4, s8 *, 1);
            spC = sp4 + 2;
            M2C_FIELD(arg3, u16 *, 0) = (u16) sp0;
            func_003CE518(arg0, &spC, arg3);
            func_003C2768(M2C_FIELD(M2C_FIELD(arg3, void **, 4), s32 *, 0x10), &spC, M2C_FIELD(arg3, u16 *, 0), arg0);
            M2C_FIELD(arg0, s32 *, 0x374) = (s32) (M2C_FIELD(arg0, s32 *, 0x374) + 1);
            M2C_FIELD(arg3, u16 *, 0) = temp_17;
        }
        if (sp4 != NULL) {
            func_004BD8B8(sp4);
        }
    }
}
