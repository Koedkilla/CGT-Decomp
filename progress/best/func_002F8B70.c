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

M2C_UNK func_002EC720(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_002FE470(void *);                      /* extern */
M2C_UNK func_003129C0(s32);                         /* extern */
M2C_UNK func_00365EA8(s32, s32);                    /* extern */
M2C_UNK func_00365FE0(s32);                         /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_00406EB0(s32);                             /* extern */
M2C_UNK func_004132D0(s32);                         /* extern */
extern s32 D_0055F7BC;
extern s32 D_0055F7C8;
extern void *D_0055F930;
extern s32 D_0055F97C;

void func_002F8B70(void *arg0) {
    s32 temp_16;

    if (D_0055F7C8 != 0) {
        D_0055F7BC += 1;
        if (M2C_FIELD(D_0055F930, s32 *, 0x1CC) != 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x1CC) = 1;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0xF, 1);
        }
        func_004132D0(M2C_FIELD(arg0, s32 *, 0xA4));
        func_002FE470(arg0);
        func_003129C0(M2C_FIELD(arg0, s32 *, 0x200));
        if (M2C_FIELD(arg0, void **, 0xA8) != NULL) {
            func_002EC720(M2C_FIELD(arg0, void **, 0xA8), func_00406EB0(D_0055F97C), 1);
        }
        func_002EC720(M2C_FIELD(arg0, void **, 0x1F4), func_00406EB0(D_0055F97C), 1);
        temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), s32 *, 0x1A0);
        func_00365EA8(temp_16, func_00406EB0(D_0055F97C));
        func_00365FE0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), s32 *, 0x1A0));
    }
}
