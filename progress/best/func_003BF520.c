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

M2C_UNK func_003C1250(void *, u8);                  /* extern */
M2C_UNK func_003C7CC8();                            /* extern */
M2C_UNK func_003C8368(void *);                      /* extern */

void func_003BF520(void *arg0, void *arg1) {
    s32 var_2;
    u32 temp_2_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    func_003C7CC8();
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    func_003C8368(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
    }
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x02000000) {
        temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10));
    }
    func_003C1250(arg0, M2C_FIELD(arg1, u8 *, 0x3C));
    var_2 = 1;
    do {
        temp_2_4 = var_2 & 0xFF;
        var_2 = temp_2_4 + 1;
    } while (temp_2_4 < 3U);
    M2C_FIELD(arg0, u8 *, 0x3D) = (u8) M2C_FIELD(arg1, u8 *, 0x3D);
    M2C_FIELD(arg0, u8 *, 0x3E) = (u8) M2C_FIELD(arg1, u8 *, 0x3E);
}
