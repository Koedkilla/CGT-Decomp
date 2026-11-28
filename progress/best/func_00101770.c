typedef struct S_00101770_Node {
    u8 pad0[0x14];
    struct S_00101770_Node *next;
} S_00101770_Node;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_00101770;

extern s8 D_0055F920[];
S_00101770_Node *func_00317658(s32, u8, s32);
void func_001012A8(S_00101770 *, S_00101770_Node *);

void func_00101770(S_00101770 *self) {
    u32 i;
    S_00101770_Node *p;

    if (self->unk0 != 0) {
        for (i = 0; i < 3; i++) {
            if (i == D_0055F920[0] ? self->unk8 : self->unk4) {
                for (p = func_00317658(D_0055F9C0, i, 1); p != NULL; p = p->next) {
                    func_001012A8(self, p);
                }
            }
        }
    }
}
