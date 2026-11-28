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

f32 func_003C1340();                                /* extern */
f32 func_003C1368(void *);                          /* extern */
f32 func_003C1390(void *);                          /* extern */
f32 func_003C13B8(void *);                          /* extern */
M2C_UNK func_003C8368(void *);                      /* extern */

void func_003C0940(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    M2C_FIELD(arg0, f32 *, 0x24) = func_003C1340();
    func_003C8368(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
    }
    M2C_FIELD(arg0, f32 *, 0x28) = func_003C1368(arg0);
    func_003C8368(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = func_003C1390(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10));
    }
    M2C_FIELD(arg0, f32 *, 0x30) = func_003C13B8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2_4 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x10));
    }
}
