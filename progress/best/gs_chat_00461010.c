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
M2C_UNK func_004C7E28(void *, s32, M2C_UNK);        /* extern */
void *gs_hashtable_0044bdd0(s32, s32);              /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614730;
extern M2C_UNK D_00614838;
extern M2C_UNK D_00614A30;

void gs_chat_00461010(void *arg0, void *arg1) {
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x40B, &D_00614730);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0x40C, &D_00614838);
    }
    if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
        func_003543E8(&D_006146D0, 0x415, &D_00614A30);
    }
    temp_2 = gs_hashtable_0044bdd0(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg1, s32 *, 0));
    if (temp_2 != NULL) {
        func_004C7E28(temp_2 + 0x80, M2C_FIELD(arg1, s32 *, 4), 0x18);
        M2C_FIELD(temp_2, s8 *, 0x97) = 0;
        func_004C7E28(temp_2 + 0x98, M2C_FIELD(arg1, s32 *, 8), 0x40);
        M2C_FIELD(temp_2, s8 *, 0xD7) = 0;
        M2C_FIELD(temp_2, s32 *, 0xD8) = 1;
    }
}
