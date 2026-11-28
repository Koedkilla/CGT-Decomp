/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK func_00324F78;

s32 func_00122660(void *arg1) {
    s32 temp_28;
    s32 temp_28_2;
    s32 temp_28_3;

    if ((M2C_FIELD(arg1, s32 *, 0) & 0x100) && (M2C_FIELD(&func_00324F78, M2C_UNK (**)(M2C_UNK, s32), 8) != NULL)) {
        temp_28 = M2C_FIELD(&func_00324F78, s32 *, 0x20);
        M2C_FIELD(&func_00324F78, M2C_UNK (**)(M2C_UNK, s32), 8)(0, M2C_FIELD(&func_00324F78, s32 *, 0x14));
    }
    if ((M2C_FIELD(arg1, s32 *, 0) & 0x200) && (M2C_FIELD(&func_00324F78, M2C_UNK (**)(M2C_UNK, s32), 0xC) != NULL)) {
        temp_28_2 = M2C_FIELD(&func_00324F78, s32 *, 0x24);
        M2C_FIELD(&func_00324F78, M2C_UNK (**)(M2C_UNK, s32), 0xC)(1, M2C_FIELD(&func_00324F78, s32 *, 0x18));
    }
    if ((M2C_FIELD(arg1, s32 *, 0) & 0x400) && (M2C_FIELD(&func_00324F78, M2C_UNK (**)(s32, s32, void *), 0x10) != NULL)) {
        temp_28_3 = M2C_FIELD(&func_00324F78, s32 *, 0x28);
        M2C_FIELD(&func_00324F78, M2C_UNK (**)(s32, s32, void *), 0x10)(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(&func_00324F78, s32 *, 0x1C), &func_00324F78 + 0x1C);
    }
    return 0;
}
