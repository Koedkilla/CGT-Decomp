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
s32 func_0044B0C8(s32);                             /* extern */
void *gs_darray_0044b0d0(s32, s32);                 /* extern */
M2C_UNK gs_darray_0044b330(s32, s32);               /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613750;

void gs_peer_0045a330(void *arg0, s32 arg1) {
    s32 var_16;
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xE60, &D_00613750);
    }
    var_16 = func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x1818)) - 1;
    if (var_16 >= 0) {
        do {
            temp_2 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x1818), var_16);
            if ((M2C_FIELD(temp_2, s32 *, 0) == 3) && (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x10), s32 *, 4) == arg1)) {
                gs_darray_0044b330(M2C_FIELD(arg0, s32 *, 0x1818), var_16);
            }
            var_16 -= 1;
        } while (var_16 >= 0);
    }
}
