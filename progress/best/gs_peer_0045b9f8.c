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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK gs_hashtable_0044bb30(s32);                 /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_006141D8;

void gs_peer_0045b9f8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_16;
    s32 var_18;

    if (arg0 == NULL) {
        func_003543E8(&D_00614138, 0xF6, &D_006141D8);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x18C4);
    var_18 = 0;
    if (temp_4 != 0) {
        gs_hashtable_0044bb30(temp_4);
    }
    var_16 = 0 * 4;
    do {
        var_18 += 1;
        temp_2 = M2C_FIELD((arg0 + var_16), s32 *, 0x18AC);
        if (temp_2 != 0) {
            gs_hashtable_0044bb30(temp_2);
        }
        temp_2_2 = M2C_FIELD((arg0 + var_16), s32 *, 0x18B8);
        if (temp_2_2 != 0) {
            gs_hashtable_0044bb30(temp_2_2);
        }
        temp_2_3 = M2C_FIELD((arg0 + var_16), s32 *, 0x18C8);
        if (temp_2_3 != 0) {
            gs_hashtable_0044bb30(temp_2_3);
        }
        var_16 = var_18 * 4;
    } while (var_18 < 3);
}
