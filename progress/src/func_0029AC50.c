typedef struct { u32 s_addr; } __attribute__((packed)) InAddr;
u32 func_002A09D8(u32 x);

u32 func_0029AB18(InAddr in)
{
    u32 i = func_002A09D8(in.s_addr);

    if ((i & 0x80000000) == 0) {
        return i & 0x00FFFFFF;
    } else if ((i & 0xC0000000) == 0x80000000) {
        return i & 0x0000FFFF;
    } else {
        return i & 0x000000FF;
    }
}

u32 func_0029AC50(InAddr in)
{
    u32 i = func_002A09D8(in.s_addr);

    if ((i & 0x80000000) == 0) {
        return (i & 0xFF000000) >> 24;
    } else if ((i & 0xC0000000) == 0x80000000) {
        return (i & 0xFFFF0000) >> 16;
    } else {
        return (i & 0xFFFFFF00) >> 8;
    }
}
