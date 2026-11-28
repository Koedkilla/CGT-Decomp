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

void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(s32, void *);                 /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003747D0(s32, void *, void *);         /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

void func_004A8CD8(void) {
    s32 temp_19;
    s32 var_4;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_17 = M2C_FIELD(D_005627C8, void **, 0xB8);
    temp_19 = temp_17 + 0x238;
    temp_2 = func_0036DFF8(temp_19, 0x1A, D_005623E8);
    M2C_FIELD(temp_2, u8 *, 8) = (u8) D_005623E8;
    temp_3 = M2C_FIELD(temp_17, void **, 0x42C0);
    var_4 = 0;
    if (temp_3 != NULL) {
        var_4 = M2C_FIELD(temp_3, s32 *, 0x120) != 0;
    }
    if (var_4 == 1) {
        func_003747D0(M2C_FIELD(temp_3, s32 *, 0x120), temp_2, temp_17 + 0x20);
    } else {
        func_00372660(temp_17, 0, temp_2, 0xA, 1, 0, 0);
    }
    func_0036E068(temp_19, temp_2);
}
