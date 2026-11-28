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
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613750;

s32 gs_peer_00459ba0(void *arg0, s32 arg1) {
    s32 (*temp_3)(void *, s32, s32);
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xC59, &D_00613750);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x1EF0);
    if (temp_2 == NULL) {
        return 0;
    }
    temp_3 = M2C_FIELD(temp_2, s32 (**)(void *, s32, s32), 0x14);
    if (temp_3 != NULL) {
        return temp_3(arg0, arg1, M2C_FIELD(temp_2, s32 *, 0x18));
    }
    return 0;
}
