
void func_0038D6F8(void *arg0) {
    u32 ff = 0xFFFFU;
    u32 i;
    void *temp_2;
    void *temp_4;
    if (arg0 != NULL) {
        *(u16 *)((u8 *)arg0 + 0x0) = 0;
        *(u16 *)((u8 *)arg0 + 0x2) = (u16)ff;
        i = 0;
        do {
            temp_4 = (u8 *)arg0 + i;
            temp_2 = (u8 *)arg0 + (i * 2);
            i = (i + 1) & 0xFFFF;
            *(u16 *)((u8 *)temp_2 + 0x4) = (u16)ff;
            *(u8 *)((u8 *)temp_4 + 0x18) = 0;
        } while (i < 5U);
        *(u16 *)((u8 *)arg0 + 0xE) = (u16)ff;
        *(u16 *)((u8 *)arg0 + 0x10) = 0;
        *(u32 *)((u8 *)arg0 + 0x14) = 0;
    }
}
