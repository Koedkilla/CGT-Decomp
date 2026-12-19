
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
void *func_003C5D70(s32, s32);
s32 func_003D2B88(void *);
extern s32 D_005DAD38;
extern s32 D_005DAD50;
void *func_00541B70(void) {
    void *temp_2;
    long value;
    temp_2 = func_003C5D70(0x140, 0x10);
    func_003D2B88(temp_2);
    M2C_FIELD(temp_2, void **, 0x50) = &D_005DAD38;
    M2C_FIELD(temp_2, void **, 0x20) = &D_005DAD50;
    value = M2C_FIELD(temp_2, long *, 0x120);
    value &= (((long)(s32)0xBFFFFFFF << 2) | 3);
    value &= (((long)(s32)0xBFFFFFFF << 3) | 7);
    value &= (((long)(s32)0xBFFFFFFF << 4) | 0xF);
    value &= (((long)(s32)0xBFFFFFFF << 5) | 0x1F);
    M2C_FIELD(temp_2, long *, 0x120) = value;
    M2C_FIELD(temp_2, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_2, s32 *, 0x138) = 0;
    return temp_2;
}
