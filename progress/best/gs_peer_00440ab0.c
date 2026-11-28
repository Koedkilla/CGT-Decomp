/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK gs_hashtable_0044bb30(s32);                 /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_006114D8;

void gs_peer_00440ab0(void *arg0) {
    s32 temp_4;
    s32 var_2;
    s32 var_3;

    if (arg0 == NULL) {
        func_003543E8(&D_00611430, 0x76, &D_006114D8);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAB0) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xAB4);
        if (temp_4 != 0) {
            gs_hashtable_0044bb30(temp_4);
        }
        M2C_FIELD(arg0, s32 *, 0xAB4) = 0;
        var_3 = 0;
        var_2 = 0 * 4;
        do {
            var_3 += 1;
            M2C_FIELD((arg0 + var_2), s32 *, 0xAB8) = 0;
            var_2 = var_3 * 4;
        } while (var_3 < 3);
    }
}
