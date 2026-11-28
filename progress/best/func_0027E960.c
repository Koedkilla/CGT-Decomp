typedef struct { u8 pad0[0xC]; s32 cur; u16 count; } List627098;
typedef struct {
    u8 pad0[0x520];
    unsigned long lo520 : 41;
    unsigned long flag41 : 1;
    unsigned long hi520 : 22;
} Item;
typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x34];
    u8 unk74;
} MenuObj;
typedef struct { u8 pad0[0x44]; s32 flags; } Obj627080;

extern List627098 D_00627098;
extern Obj627080 *D_00627080[];

Item *func_0014EE88(void *, s32);
void func_0014D5C8(Item *, s32);
s32 func_003C1AB0(void *, u32, s32);
void func_003D7658(s32, u32);
void func_003D87C0(MenuObj *, s32);
void func_0027E0A0(MenuObj *);
void func_0027E960(MenuObj *);

void func_0027E638(MenuObj *obj)
{
    if (D_00627080[0]->flags & 8) {
        func_003D87C0(obj, 1);
    } else {
        func_003D87C0(obj, 0);
    }
    func_0027E0A0(obj);
}

void func_0027E7B0(MenuObj *obj)
{
    s32 h;

    h = func_003C1AB0(obj->unk40, 0x8643E38C, 0);
    switch (obj->unk74) {
    case 0:
        func_003D7658(h, 0x1285E83);
        break;
    case 1:
        func_003D7658(h, 0x12845);
        break;
    }
    func_0014D5C8(func_0014EE88(&D_00627098, D_00627098.cur), obj->unk74);
}

void func_0027E910(MenuObj *obj)
{
    func_003D87C0(obj, func_0014EE88(&D_00627098, D_00627098.cur)->flag41);
    func_0027E960(obj);
}

void func_0027E960(MenuObj *obj)
{
    s32 h;

    h = func_003C1AB0(obj->unk40, 0x8643E38C, 0);
    switch (obj->unk74) {
    case 0:
        func_003D7658(h, 0x1285E83);
        break;
    case 1:
        func_003D7658(h, 0x12845);
        break;
    }
    func_0014EE88(&D_00627098, D_00627098.cur)->flag41 = obj->unk74;
}
