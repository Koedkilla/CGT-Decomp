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

s32 gs_darray_0044af68(M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 gs_hashtable_0044b9b8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK gs_hashtable_0044bb30(s32);                 /* extern */
extern M2C_UNK gs_chat_0045f088;
extern M2C_UNK gs_chat_0045f100;
extern M2C_UNK gs_chat_0045f230;

s32 func_0045F428(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = gs_hashtable_0044b9b8(0x1E0, 7, 2, &gs_chat_0045f088, &gs_chat_0045f100, &gs_chat_0045f230);
    M2C_FIELD(arg0, s32 *, 0x80C) = temp_2;
    if (temp_2 != 0) {
        temp_2_2 = gs_darray_0044af68(0x1E0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x810) = temp_2_2;
        if (temp_2_2 != 0) {
            return 1;
        }
        gs_hashtable_0044bb30(M2C_FIELD(arg0, s32 *, 0x80C));
        goto block_4;
    }
block_4:
    return 0;
}
