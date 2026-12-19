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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *);  /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
M2C_UNK func_002B00B8(void *);                      /* extern */
M2C_UNK func_002B10C8(void *);                      /* extern */
extern s32 D_0055D000;
extern M2C_UNK D_005FD820;
extern M2C_UNK D_005FD828;
extern M2C_UNK D_005FD838;

void func_002AFFE0(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_4;

    if (arg0 == NULL) {
        func_002A0960(&D_005FD820);
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x38) - 1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_2;
    if (temp_2 <= 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0x34) & 1)) {
            if (M2C_FIELD(arg0, u8 *, 0xB) & 6) {
                func_002A0960(&D_005FD828);
            }
            D_0055D000 -= 1;
            if (M2C_FIELD(arg0, s32 *, 0x38) < 0) {
                func_002A0890(6, &D_005FD838, arg0);
                return;
            }
            func_002B10C8(arg0);
            temp_4 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2_2 = M2C_FIELD(temp_4, s32 *, 0x30) - 1;
            M2C_FIELD(temp_4, s32 *, 0x30) = temp_2_2;
            if (temp_2_2 == 0) {
                func_002B00B8(temp_4);
            }
            func_00299800(M2C_FIELD(arg0, void **, 0xC));
            func_00299800(arg0);
        }
    }
}
