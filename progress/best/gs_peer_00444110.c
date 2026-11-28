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
M2C_UNK func_00447778(void *, void *, M2C_UNK, s32); /* extern */
M2C_UNK func_00447CA0(void *, void *);              /* extern */
M2C_UNK func_0044AC48(void *, s32, u16);            /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_006118B0;

void gs_peer_00444110(void *arg0, void *arg1, s32 arg2) {
    void *temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x33C, &D_00611888);
    }
    if ((M2C_FIELD(arg0, s32 *, 0xBA0) != 0) || (func_003543E8(&D_00611850, 0x33F, &D_006118B0), (M2C_FIELD(arg0, s32 *, 0xBA0) != 0))) {
        if (M2C_FIELD(arg1, u8 *, 0x15) & 1) {
            temp_16 = arg0 + 0x173C;
            func_00447CA0(temp_16, arg1);
            func_00447778(temp_16, arg1, 1, arg2 != 0);
            return;
        }
        func_0044AC48(arg0 + 0xBA4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, u16 *, 4));
    }
}
