typedef struct {
    u8 data[0x28];
} Slot331;

typedef struct {
    Slot331 slots[4];
    s32 unkA0[4];
    s32 unkB0;
    u32 unkB4_0 : 4;
    u32 unkB4_4 : 28;
} Obj331;

typedef struct {
    u8 pad0[0x520];
    s32 unk520;
} Owner331;

extern Obj331 D_0063D058;

void func_00331F08(Obj331 *);
void func_00332058(Obj331 *);
void func_00332210(Obj331 *, s32);
void func_003322C8(Obj331 *, s32);
void *func_004C7374(void *, s32, u32);

void func_00331DE0(void) {
    func_00331F08(&D_0063D058);
}

void func_00331E00(void) {
    func_00332058(&D_0063D058);
}

void func_00331E20(Owner331 *arg0) {
    func_00332210(&D_0063D058, arg0->unk520);
    func_003322C8(&D_0063D058, arg0->unk520);
}

Obj331 *func_00331E68(Obj331 *this) {
    Slot331 *p = this->slots;
    s32 n = 3;
    u32 i;

    do {
        func_004C7374(p, 0, sizeof(Slot331));
        p++;
    } while (--n != -1);
    this->unkB0 = 0;
    for (i = 0; i < 4; i++) {
        this->unkA0[i] = -1;
    }
    this->unkB4_0 = 0;
    return this;
}
