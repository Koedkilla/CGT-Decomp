typedef struct {
    u8 pad0[0x40];
    u8 count;              /* 0x40 */
} Info78;

typedef struct {
    u8 pad0[0x78];
    Info78 *unk78;         /* 0x78 */
} Info20;

struct Team;

typedef struct Obj {
    s32 unk0;
    u8 pad4[0x970 - 4];
    struct Team *team;     /* 0x970 */
} Obj;

typedef struct Team {
    u8 pad0[0x20];
    Info20 *unk20;         /* 0x20 */
    u8 pad24[0x7D8 - 0x24];
    Obj **members;         /* 0x7D8 */
} Team;

Obj *func_003192A0(s32 list, s32 id);
s32 func_001F9520(Obj *p);
s32 func_0053F518(Team *t, Obj *p);
s32 func_0021B648(Team *t, s32 x);
void func_001FAD18(Obj *p, s32 a, s8 b);

s32 func_001A5808(s32 id)
{
    Obj *p = func_003192A0(D_0055F9C0, id);

    if (p == NULL)
        return 0;
    return func_001F9520(p);
}

s32 func_001A5890(s32 id)
{
    Obj *p = func_003192A0(D_0055F9C0, id);
    s32 ret = 4;

    if (p != NULL) {
        Team *t = p->team;

        if (t != NULL)
            ret = func_0021B648(t, func_0053F518(t, p));
    }
    return ret;
}

void func_001A5770(s32 id, s32 a, u8 b)
{
    Obj *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL)
        func_001FAD18(p, a, b);
}

/* index of the object in its team's member list, -1 if none */
s32 func_001A58F8(s32 id)
{
    Obj *p = func_003192A0(D_0055F9C0, id);
    Team *t;
    s32 i;

    if (p == NULL)
        return -1;
    t = p->team;
    if (t == NULL)
        return -1;
    for (i = t->unk20->unk78->count - 1; i >= 0; i--) {
        if (t->members[i] == p)
            return i;
    }
    return -1;
}
