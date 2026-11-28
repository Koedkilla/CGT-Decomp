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

M2C_UNK func_003E64A0(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E6A70(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003E7CC8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E7CD8(void *, u32, s32, M2C_UNK);   /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_003F1B68(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_00406F88(s32);                         /* extern */
M2C_UNK func_00407170(s32);                         /* extern */
extern void *D_0055F930;
extern s32 D_0055F97C;

void func_00364CF8(void *arg0) {
    s32 temp_6;
    s32 var_16;

    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
        func_00407170(D_0055F97C);
        func_00406F88(D_0055F97C);
        temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x240);
        var_16 = temp_6;
        if (temp_6 != 0) {
            M2C_FIELD(D_0055F930, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 0);
        } else {
            var_16 = 0;
        }
        func_003E64A0(D_0055F930, 0);
        func_003F1B68(M2C_FIELD(D_0055F930, s32 *, 0x14), 0, 0, M2C_FIELD(D_0055F930, s32 *, 0x2C));
        func_003E6A70(D_0055F930, 4, 0);
        func_003E7CC8(D_0055F930, 0x1C2);
        func_003E7CD8(D_0055F930, (u32) M2C_FIELD(arg0, u32 *, 4) >> 1, M2C_FIELD(arg0, s32 *, 0), 0x20);
        M2C_FIELD(arg0, u32 *, 4) = 0U;
        if (M2C_FIELD(D_0055F930, s32 *, 0x240) != var_16) {
            M2C_FIELD(D_0055F930, s32 *, 0x240) = var_16;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, var_16);
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x168) = (s32) (M2C_FIELD(arg0, s32 *, 0x168) + 1);
    }
}
