typedef struct {
    s32 unk0; s32 unk4; void (*fn8)(); void (*fnC)(); void (*fn10)();
    s32 unk14; void (*fn18)(); s32 unk1C; s32 unk20; void (*fn24)();
} NodeTypeDesc;
extern s32 D_0065E7F0;
void func_003AF708(void);
void func_003AF748(NodeTypeDesc *);
void func_003B1800(void);
void func_003B19B8(void);
void func_003B1A30(void);
void func_003B1A50(void);
void func_003B1738(void) {
    NodeTypeDesc desc;
    if (D_0065E7F0 == 0) {
        func_003AF708();
        desc.unk0 = 1;
        desc.unk4 = 0x100;
        desc.fn8 = func_003B1800;
        desc.fnC = func_003B1A30;
        desc.fn10 = func_003B19B8;
        desc.unk14 = 0;
        desc.fn18 = func_003B1A50;
        desc.unk20 = 0;
        desc.unk1C = 0;
        desc.fn24 = 0;
        func_003AF748(&desc);
    }
    D_0065E7F0++;
}
