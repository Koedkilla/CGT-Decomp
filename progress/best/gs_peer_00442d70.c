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
s32 func_00441680(s8 *);                            /* extern */
M2C_UNK gs_chat_0044f758(s32, void *, void *, M2C_UNK, M2C_UNK **, s8 **); /* extern */
extern M2C_UNK D_00611710;
extern M2C_UNK D_00611748;
extern M2C_UNK D_00611840;

void gs_peer_00442d70(void *arg0) {
    s8 sp80;
    s8 sp100;
    M2C_UNK *sp180;
    s8 *sp184;
    s8 *sp188;
    s8 *sp18C;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s8 *temp_4;

    sp180 = &D_00611840;
    if (arg0 == NULL) {
        func_003543E8(&D_00611710, 0x132, &D_00611748);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x390) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x384) == 0) {
                sp184 = NULL;
            }
        }
        if ((M2C_FIELD(arg0, s32 *, 0x394) != 0) || (M2C_FIELD(arg0, s32 *, 0x388) != 0)) {
            sp188 = &sp80;
        } else {
            sp188 = NULL;
        }
        if ((M2C_FIELD(arg0, s32 *, 0x398) != 0) || (M2C_FIELD(arg0, s32 *, 0x38C) != 0)) {
            sp18C = &sp100;
        } else {
            sp18C = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x398) != 0) {
            if (sp184 != NULL) {
                *sp184 = 0x73;
                sp184 += 1;
            }
            if (sp188 != NULL) {
                *sp188 = 0x73;
                sp188 += 1;
            }
            M2C_FIELD(sp18C, s8 *, 0) = 0x73;
            temp_4 = sp18C;
            sp18C = temp_4 + 1;
            if (M2C_FIELD(arg0, s32 *, 0xB54) != 0) {
                M2C_FIELD(temp_4, s8 *, 1) = 0x72;
                sp18C += 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0xB40) != 0) {
                M2C_FIELD(sp18C, s8 *, 0) = 0x68;
                sp18C += 1;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xB44) != 0) {
            if (sp184 != NULL) {
                *sp184 = 0x67;
                sp184 += 1;
            }
            if (sp188 != NULL) {
                *sp188 = 0x67;
                sp188 += 1;
            }
            if (sp18C != NULL) {
                M2C_FIELD(sp18C, s8 *, 0) = 0x67;
                sp18C += 1;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x1828) != 0) {
            if (sp184 != NULL) {
                *sp184 = 0x61;
                sp184 += 1;
            }
            if (sp188 != NULL) {
                *sp188 = 0x61;
                sp188 += 1;
            }
            if (sp18C != NULL) {
                M2C_FIELD(sp18C, s8 *, 0) = 0x61;
                sp18C += 1;
            }
        }
        if (sp184 != NULL) {
            *sp184 = 0;
        }
        if (sp188 != NULL) {
            *sp188 = 0;
            sp188 = &sp80;
        }
        if (sp18C != NULL) {
            M2C_FIELD(sp18C, s8 *, 0) = 0;
            sp18C = &sp100;
        }
        if (sp184 != NULL) {
            temp_2 = func_00441680(sp184);
            if (temp_2 != M2C_FIELD(arg0, s32 *, 0x99C)) {
                gs_chat_0044f758(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x80, arg0 + 4, 1, &sp180, &sp184);
                M2C_FIELD(arg0, s32 *, 0x99C) = temp_2;
            }
        }
        if (sp188 != NULL) {
            temp_2_2 = func_00441680(sp188);
            if (temp_2_2 != M2C_FIELD(arg0, s32 *, 0x9A0)) {
                gs_chat_0044f758(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x181, arg0 + 4, 1, &sp180, &sp188);
                M2C_FIELD(arg0, s32 *, 0x9A0) = temp_2_2;
            }
        }
        if (sp18C != NULL) {
            temp_2_3 = func_00441680(sp18C);
            if (temp_2_3 != M2C_FIELD(arg0, s32 *, 0x9A4)) {
                gs_chat_0044f758(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x282, arg0 + 4, 1, &sp180, &sp18C);
                M2C_FIELD(arg0, s32 *, 0x9A4) = temp_2_3;
            }
        }
    }
}
