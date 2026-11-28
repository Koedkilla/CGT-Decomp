typedef struct { long d[0x48]; } Buf240;
void func_001854D0(void *p);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);

void func_00185428(u8 *a) {
    func_001854D0(a);
    *(s32 *)(a + 0x910) = 0x10000022;
    *(s32 *)(a + 0x914) = 0;
    *(s32 *)(a + 0x918) = 0;
    *(s32 *)(a + 0x91C) = func_00191788(0x50, 0, 0x22, 0);
    *(s32 *)(a + 0xB40) = 0x60000000;
    *(s32 *)(a + 0xB44) = 0;
    *(s32 *)(a + 0xB48) = 0;
    *(s32 *)(a + 0xB4C) = 0;
    *(Buf240 *)(a + 0xB50) = *(Buf240 *)(a + 0x910);
}
