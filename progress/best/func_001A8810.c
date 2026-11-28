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

M2C_UNK func_001C3760(void *);                      /* extern */
s32 func_001DEB90(void *);                          /* extern */
f32 func_0022EB28(void *, void *);                  /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern void *D_0055F988;

void func_001A8810(s32 arg0) {
    s32 temp_3;
    void *temp_16;
    void *temp_2;
    void *temp_5;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        if (func_001DEB90(temp_2) == 1) {
            M2C_FIELD(temp_2, s32 *, 0xE64) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            func_001C3760(temp_2);
            M2C_FIELD(temp_2, s32 *, 0x1168) = 0;
            temp_5 = M2C_FIELD(temp_2, void **, 0x4C);
            M2C_FIELD(temp_2, s64 *, 0x1378) = (s64) (M2C_FIELD(temp_2, s64 *, 0x1378) & ~0x80);
            temp_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            M2C_FIELD(temp_2, s32 *, 0x105C) = temp_3;
            M2C_FIELD(temp_2, s32 *, 0x1058) = temp_3;
            temp_16 = temp_2 + M2C_FIELD(temp_5, s16 *, 0xC0);
            M2C_FIELD((temp_5 + 0xC0), M2C_UNK (**)(void *, M2C_UNK, f32), 4)(temp_16, 0, func_0022EB28(temp_2, temp_5));
        }
    }
}
