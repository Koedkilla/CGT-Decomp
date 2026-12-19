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

s32 func_00193728(s32);                             /* extern */
s32 func_00193740(s32);                             /* extern */
M2C_UNK func_00251BF8(void *, s32);                 /* extern */
M2C_UNK func_00251C58(void *, M2C_UNK);             /* extern */
M2C_UNK func_00251CC8(void *);                      /* extern */
extern s32 D_00552E58;
extern void *D_005560B8;
extern s32 D_00556484;
extern M2C_UNK D_00556498;
extern void *D_0055F9CC;

s32 func_0026AC30(void *arg0) {
    s32 temp_16_2;
    s32 temp_5;
    s32 var_2;
    void *temp_16;
    void *temp_6;

    M2C_FIELD(D_005560B8, s32 *, 0x1C) = (s32) (M2C_FIELD(D_005560B8, s32 *, 0x1C) & 0xFFFF7FFF);
    func_00251C58(D_005560B8, 0);
    temp_16 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x100) * 0x24) + arg0), void **, 0x6C);
    var_2 = 0;
    if (func_00193728(M2C_FIELD(temp_16, s32 *, 0x8F4)) != 0) {
        temp_16_2 = func_00193740(M2C_FIELD(temp_16, s32 *, 0x8F4));
        temp_5 = temp_16_2;
        M2C_FIELD(D_005560B8, s32 *, 0x1C) = (s32) ((M2C_FIELD(D_005560B8, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        func_00251BF8(D_005560B8, temp_5);
        func_00251C58(D_005560B8, 1);
        func_00251CC8(D_005560B8);
        if (D_00556484 == 0) {
            temp_6 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_6, M2C_UNK (**)(void *, s32, u16, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_6, s16 *, 0xF0), D_00552E58, *((temp_16_2 * 2) + &D_00556498), 0, D_0055F9CC);
        }
        var_2 = 1;
    }
    return var_2;
}
