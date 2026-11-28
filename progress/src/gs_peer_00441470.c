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
M2C_UNK gs_peer_004401c0(s32, void *, M2C_UNK);     /* extern */
void *gs_peer_00441328(s32, s8 *);                  /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_00611500;
extern M2C_UNK D_00611508;

void gs_peer_00441470(s32 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    void *temp_2;

    if (arg1 == NULL) {
        func_003543E8(&D_00611430, 0x20B, &D_00611500);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_00611430, 0x20C, &D_00611508);
    }
    if (arg1 != NULL) {
        temp_2 = gs_peer_00441328(arg0, arg1);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x50) = arg2;
            M2C_FIELD(temp_2, s32 *, 0x54) = arg3;
            if (M2C_FIELD(temp_2, s32 *, 0x58) == 0) {
                M2C_FIELD(temp_2, s32 *, 0x58) = 1;
                if (M2C_FIELD(temp_2, s32 *, 0x40) != 0) {
                    gs_peer_004401c0(arg0, temp_2, 0);
                }
                if (M2C_FIELD(temp_2, s32 *, 0x44) != 0) {
                    gs_peer_004401c0(arg0, temp_2, 1);
                }
                if (M2C_FIELD(temp_2, s32 *, 0x48) != 0) {
                    gs_peer_004401c0(arg0, temp_2, 2);
                }
            }
        }
    }
}
