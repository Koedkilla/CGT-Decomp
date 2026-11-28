void *func_0054DD20(void *);
void *func_0054DD78(void *);

void *func_0054DE20(void *arg0)
{
    char *p;
    s32 i;

    func_0054DD20((char *)arg0 + 0x40);
    i = 0x33;
    p = (char *)arg0 + 0x1940;
    do {
        i--;
        func_0054DD78(p);
        p += 0xDD0;
    } while (i != -1);
    return arg0;
}

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    unsigned long unk20;
} Obj54C898;

void func_0054C898(Obj54C898 *o, f32 dt)
{
    unsigned long flags = o->unk20;

    if (!(flags & 2)) {
        o->unk20 = flags & ~1;
        return;
    }
    o->unk18 -= dt * 500.0f;
    if (o->unk18 <= 0.0f) {
        o->unk20 = flags & ~1;
        return;
    }
    o->unk1C += 2.0f * dt * 3.1415927f;
    if (o->unk1C > 12.566371f) {
        o->unk1C -= 6.2831855f;
    }
}
