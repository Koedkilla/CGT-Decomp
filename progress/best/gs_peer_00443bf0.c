/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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
M2C_UNK func_00447E80(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK func_004488A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_00448A68(void *, s32);                 /* extern */
s32 func_00448AD8(void *);                          /* extern */
s32 func_00448AF8(void *, s32);                     /* extern */
s32 gs_peer_004438c8(void *, s32);                  /* extern */
M2C_UNK gs_peer_00443990(void *, s32);              /* extern */
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
s32 gs_peer_00454558(void *, s32);                  /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_00611A00;

void gs_peer_00443bf0(s32 arg1, s32 arg2, void *arg3) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    void *temp_16;
    void *temp_19;

    if (arg3 == NULL) {
        func_003543E8(&D_00611850, 0x261, &D_00611888);
    }
    switch (arg1) {                                 /* irregular */
    case 0:
        gs_peer_00443990(arg3, arg2);
        return;
    case 1:
        if (func_00448AD8(arg3 + 0x18D8) == 0) {
block_19:
            gs_peer_00454188(arg3, 2);
        }
        break;
    case 2:
        if ((M2C_FIELD(arg3, s32 *, 0x18D4) == 1) && (M2C_FIELD(arg3, s32 *, 0x398) == 0) && (M2C_FIELD(arg3, s32 *, 0x38C) == 0)) {
            temp_19 = arg3 + 0x18D8;
            var_16 = func_00448AD8(temp_19) - 1;
            if (var_16 >= 0) {
                do {
                    temp_2 = func_00448AF8(temp_19, var_16);
                    temp_2_2 = gs_peer_004438c8(arg3, temp_2);
                    if (temp_2_2 <= 0) {
                        func_00448A68(temp_19, var_16);
                    } else {
                        func_00447E80(temp_2, &D_00611A00, temp_2_2);
                    }
                    var_16 -= 1;
                } while (var_16 >= 0);
            }
            temp_16 = arg3 + 0x18D8;
            if (func_00448AD8(temp_16) == 0) {
                goto block_19;
            }
            func_004488A0(temp_16, 1, &D_00611A00, 0);
            if (gs_peer_00454558(arg3, func_00448AF8(temp_16, 0)) == 0) {
                gs_peer_00454188(arg3, 0);
            }
        }
        break;
    }
}
