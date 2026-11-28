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
s32 gs_hashtable_0044bdd0(s32, s8 *);               /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614730;
extern M2C_UNK D_00614838;
extern M2C_UNK D_00614A30;
extern M2C_UNK D_00614A48;
extern M2C_UNK D_00614A60;
extern M2C_UNK D_00614A80;

void gs_chat_004607c8(void *arg0, void *arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x309, &D_00614730);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0x30A, &D_00614838);
    }
    if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
        func_003543E8(&D_006146D0, 0x30F, &D_00614A30);
    }
    if (M2C_FIELD(arg1, s8 **, 4) == NULL) {
        func_003543E8(&D_006146D0, 0x314, &D_00614A48);
    }
    if (*M2C_FIELD(arg1, s8 **, 4) == 0) {
        func_003543E8(&D_006146D0, 0x315, &D_00614A60);
    }
    if (M2C_FIELD(arg1, M2C_UNK (**)(s32, s8 *, void *, s32), 8) == NULL) {
        func_003543E8(&D_006146D0, 0x316, &D_00614A80);
    }
    if (gs_hashtable_0044bdd0(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg1, s8 **, 4)) != 0) {
        M2C_FIELD(arg1, M2C_UNK (**)(s32, s8 *, void *, s32), 8)(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s8 **, 4), arg0, M2C_FIELD(arg1, s32 *, 0xC));
    }
}
