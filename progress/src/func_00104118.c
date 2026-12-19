
s32 func_00104118(u8 *arg0, u32 index) {
    if (index < *(u32 *)(arg0 + 0x78))
        return *(s32 *)(*(u8 **)(arg0 + 0x74) + index * 0x34) & 1;
    return 0;
}
