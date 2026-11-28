extern u8 D_0057D650[];
extern u8 D_0057D658[];
extern void func_004C71CC(s32 a, u8 *b, s32 c);
extern void func_004D5310(s32 a);

void func_004E1250(u8 *arg0) {
    u8 *p = *(u8 *volatile *)D_0057D650;
    func_004C71CC(*(s32 *)arg0, p + 0x30, *(s32 *)(p + 0x20));
    *(s32 *)*(u32 *)(arg0 + 4) = *(s32 *)(*(u8 *volatile *)D_0057D650 + 0x20);
    *(s32 *)(arg0 + 8) = *(s32 *)(*(u8 *volatile *)D_0057D650);
    func_004D5310(*(s32 *)D_0057D658);
}
