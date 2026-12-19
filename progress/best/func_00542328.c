
void func_003CCBD0(void);
extern u8 D_005DCB90[];
extern u8 D_005DCBA8[];
void func_00542328(u8 *p) {
    *(u8 **)(p + 0x34) = D_005DCB90;
    *(u8 **)(p + 0x20) = D_005DCBA8;
    func_003CCBD0();
}
