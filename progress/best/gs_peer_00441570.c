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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
void *gs_peer_00441328(s32, s8 *);                  /* extern */
M2C_UNK gs_peer_00456e30(s32, void *, s32);         /* extern */
M2C_UNK gs_peer_00459750(s32, s32, s8 *, s32, s32); /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_00611500;
extern M2C_UNK D_00611508;

void gs_peer_00441570(s32 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    s32 *temp_2_2;
    s32 temp_16;
    s32 temp_3;
    void *temp_2;

    if (arg1 == NULL) {
        func_003543E8(&D_00611430, 0x235, &D_00611500);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_00611430, 0x236, &D_00611508);
    }
    if (arg1 != NULL) {
        temp_2 = gs_peer_00441328(arg0, arg1);
        temp_3 = arg2 * 4;
        if ((temp_2 != NULL) && (M2C_FIELD((temp_2 + temp_3), s32 *, 0x40) != 0)) {
            temp_2_2 = temp_2 + 0x5C + temp_3;
            temp_16 = *temp_2_2;
            if (arg3 != temp_16) {
                *temp_2_2 = arg3;
                if ((arg2 == 2) && ((temp_16 & 2) != (arg3 & 2))) {
                    gs_peer_00456e30(arg0, temp_2, ((s32) M2C_FIELD(temp_2, s32 *, 0x64) >> 1) & 1);
                }
                gs_peer_00459750(arg0, arg2, arg1, temp_16, arg3);
            }
        }
    }
}
