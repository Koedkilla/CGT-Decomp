extern s32 D_006532C0[];

void func_003A8410(s32 initialize, s32 priority) {
    if (priority == 0xFFFF) {
        if (initialize) {
            D_006532C0[0] = 0;
        }
    }
}

typedef struct {
    u8 pad0[0x164];
    u32 flags;
    u16 unk168;
    u16 unk16A;
    u8 pad16C[0x1C];
    void *unk188;
} Obj3A70;

void func_003A7048(Obj3A70 *o);
void func_003B5840(void *p);

void func_003A7180(Obj3A70 *o, s32 v) {
    o->unk168 = v & 0x1F;
    func_003A7048(o);
}

void func_003A7160(Obj3A70 *o, s32 v) {
    o->unk16A = v & 0x1F;
    func_003A7048(o);
}

void func_003A6D08(Obj3A70 *o) {
    if (o->unk188 != NULL && !(o->flags & 0x100000)) {
        func_003B5840(o->unk188);
        o->flags |= 0x100000;
    }
}
