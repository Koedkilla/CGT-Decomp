typedef struct Rec {
    char unk0[0x20];
    char unk20[0x20];
    char unk40[0x400];
    s32 unk440;
    s32 unk444;
    u8 unk448;
    s32 unk44C;
} Rec;

void *func_004C7374(void *, s32, s32);

void func_00181BC0(Rec *r) {
    func_004C7374(r->unk0, 0, 0x20);
    func_004C7374(r->unk20, 0, 0x20);
    func_004C7374(r->unk40, 0, 0x400);
    r->unk444 = 0;
    r->unk448 = 0;
    r->unk44C = 0;
}
