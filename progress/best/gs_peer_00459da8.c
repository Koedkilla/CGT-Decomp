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
M2C_UNK gs_darray_0044b330(s32, s32);               /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613750;
extern M2C_UNK D_00613CD8;

void gs_peer_00459da8(void *arg0, void *arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xD83, &D_00613750);
    }
    M2C_FIELD(arg1, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1824) = (s32) (M2C_FIELD(arg0, s32 *, 0x1824) + 1);
    M2C_FIELD((&D_00613CD8 + (M2C_FIELD(arg1, s32 *, 0) * 0x10)), M2C_UNK (**)(void *, void *), 0xC)(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1824) = (s32) (M2C_FIELD(arg0, s32 *, 0x1824) - 1);
    M2C_FIELD(arg0, s32 *, 0x1820) = (s32) (M2C_FIELD(arg0, s32 *, 0x1820) + 1);
    gs_darray_0044b330(M2C_FIELD(arg0, s32 *, 0x1818), arg2);
}
