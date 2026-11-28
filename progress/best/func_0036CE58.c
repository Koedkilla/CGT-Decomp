/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_0036D388(void *);                          /* extern */
void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C4BA0(s32);                         /* extern */
extern u8 D_005623E8;

s32 func_0036CE58(void *arg0) {
    s32 var_2;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        func_004C4BA0(M2C_FIELD(arg0, void **, 0x11C) + 0x1C24);
        temp_2 = func_0036DFF8(M2C_FIELD(arg0, void **, 0x11C) + 0x238, 0x16, D_005623E8);
        M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), s32 *, 0x1C38);
        M2C_FIELD(temp_2, u8 *, 0x10) = (u8) M2C_FIELD(arg0, u8 *, 0);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x114) < 0x21U) {
            var_2 = M2C_FIELD(arg0, s32 *, 0x118);
        } else {
            var_2 = func_0036D388(arg0);
        }
        M2C_FIELD(temp_2, s32 *, 0xC) = var_2;
        func_00372660(M2C_FIELD(arg0, void **, 0x11C), 0, temp_2, 0x14, 0, 0, 0);
        func_0036E068(M2C_FIELD(arg0, void **, 0x11C) + 0x238, temp_2);
    }
    return 0;
}
