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
s32 func_0043D330(void *);                          /* extern */
s32 func_004418F8(void *);                          /* extern */
s32 func_004C7C60(s8 *, M2C_UNK *, M2C_UNK);        /* extern */
s32 func_004CA018(s8 *);                            /* extern */
s32 func_004CC268(void *, s32);                     /* extern */
s32 gs_peer_0043d950(s8 *);                         /* extern */
M2C_UNK gs_peer_00440670(void *, void *, s32, s32); /* extern */
s32 gs_peer_00441418(void *, s32);                  /* extern */
M2C_UNK gs_peer_00442d70(void *);                   /* extern */
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
M2C_UNK gs_peer_00457068(void *, s32, s8 *);        /* extern */
M2C_UNK gs_peer_00458598(void *, void *, s32, s32); /* extern */
extern M2C_UNK D_00613FA8;
extern M2C_UNK D_00614000;
extern M2C_UNK D_00614008;
extern M2C_UNK D_00614018;
extern M2C_UNK D_00614020;
extern M2C_UNK D_00614028;
extern M2C_UNK D_00614048;
extern M2C_UNK D_00614060;
extern M2C_UNK D_00614080;
extern s8 D_007A8938;
extern s8 D_007A8940;

void gs_peer_0045a548(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    s32 temp_21;
    s32 temp_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;

    if (arg0 == NULL) {
        func_003543E8(&D_00613FA8, 0x89, &D_00614000);
    }
    if (D_007A8938 == 0) {
        func_003543E8(&D_00613FA8, 0x8B, &D_00614008);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00613FA8, 0x8C, &D_00614018);
    }
    if (func_004C7C60(&D_007A8938, &D_00614020, 2) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x398) == 0) {
            func_003543E8(&D_00613FA8, 0x91, &D_00614028);
        }
        if (arg2 == 0) {
            if (M2C_FIELD(arg1, s32 *, 0x48) == 0) {
                func_003543E8(&D_00613FA8, 0x95, &D_00614060);
            }
        } else if (arg3 != 2) {
            func_003543E8(&D_00613FA8, 0x93, &D_00614048);
        }
        if (M2C_FIELD(arg0, s32 *, 0x398) != 0) {
            if (arg2 != 0) {
                if (arg3 == 2) {
                    goto block_21;
                }
            } else if (M2C_FIELD(arg1, s32 *, 0x48) != 0) {
block_21:
                if (M2C_FIELD(arg0, s32 *, 0xB40) == 0) {
                    if (func_004418F8(arg1) != 0) {
                        M2C_FIELD(arg0, s32 *, 0xB44) = 1;
                        gs_peer_00442d70(arg0);
                        gs_peer_00457068(arg0, M2C_FIELD(arg0, s32 *, 0xB50), &D_007A8940);
                        if (func_0043D330(arg0) != 0) {
                            gs_peer_00454188(arg0, 5);
                        }
                    }
                }
            }
        }
    } else if ((func_004C7C60(&D_007A8938, &D_00614080, 2) == 0) && ((arg2 == 0) || (M2C_FIELD((arg0 + (arg3 * 4)), s32 *, 0xADC) != 0)) && (D_007A8940 != 0)) {
        temp_16 = gs_peer_0043d950(&D_007A8940);
        temp_21 = func_004CA018(&D_007A8940 + 0xB);
        temp_2 = gs_peer_00441418(arg0, temp_16);
        if ((temp_2 != 0) && (func_004CC268(arg1, temp_2) != 0)) {
            if (arg2 != 0) {
                if (M2C_FIELD((arg1 + (arg3 * 4)), s32 *, 0x40) != 0) {
                    goto block_41;
                }
            } else {
                var_5 = 0;
                var_4 = 0;
                var_3 = 0 * 4;
                do {
                    if ((M2C_FIELD((arg0 + var_3), s32 *, 0xADC) != 0) && (M2C_FIELD((arg0 + var_3), s32 *, 0x390) != 0) && (M2C_FIELD((arg1 + var_3), s32 *, 0x40) != 0)) {
                        var_5 = (M2C_FIELD((temp_2 + var_3), s32 *, 0x40) != 0) ? 1 : var_5;
                    }
                    var_4 += 1;
                    var_3 = var_4 * 4;
                } while (var_4 < 3);
                if (var_5 != 0) {
block_41:
                    gs_peer_00440670(arg0, arg1, temp_2, temp_21);
                    gs_peer_00458598(arg0, arg1, temp_2, temp_21);
                }
            }
        }
    }
}
