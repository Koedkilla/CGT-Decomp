typedef struct Sub_s {
    char pad00[0xA8];
    s32 state;              /* 0xA8 */
} Sub;

typedef struct Owner_s {
    s32 type;               /* 0x00 */
    char pad04[0x11 - 0x04];
    u8 team;                /* 0x11 */
    char pad12[0x20 - 0x12];
    Sub *sub;               /* 0x20 */
    char pad24[0x1378 - 0x24];
    unsigned long lo1378 : 50;
    unsigned long flags1378 : 8;
} Owner;

typedef struct {
    char pad00[0x14];
    s32 time;               /* 0x14 */
} Clock;

typedef struct Obj_s {
    char pad00[0x20];
    s32 time;               /* 0x20 */
    s32 prevTime;           /* 0x24 */
    Owner *target;          /* 0x28 */
    char pad2C[0x38 - 0x2C];
    s32 x38;                /* 0x38 */
    char pad3C[0x130 - 0x3C];
    s32 x130;               /* 0x130 */
    s32 x134;               /* 0x134 */
    char pad138[0x3E0 - 0x138];
    Owner *owner;           /* 0x3E0 */
    char pad3E4[0x620 - 0x3E4];
    unsigned long lo620 : 21;
    unsigned long flags620 : 8;
} Obj;

extern Clock *D_0055F988[];
extern char D_005EDCD8[];
s32 func_004C6038(char *name);
s32 func_001C9B40(Owner *o, s32 flag);

void func_0014E388(Obj *self, Owner *u) {
    if (u == NULL) return;
    if (u->type != 1) return;
    if (u->team != self->owner->team) return;
    if (u == self->target) {
        self->time = D_0055F988[0]->time;
    } else {
        self->prevTime = D_0055F988[0]->time;
        self->target = u;
        self->time = D_0055F988[0]->time;
    }
}

s32 func_0014E410(Obj *self) {
    Owner *o = self->owner;
    if (o == NULL) return 0;
    if (self->x134 & 1) return func_001C9B40(o, 1);
    if (self->x130 & 1) return func_001C9B40(o, 0);
    return 0;
}

s32 *func_0014E2F8(Obj *self, s32 *buf) {
    *buf++ = func_004C6038(D_005EDCD8);
    *buf++ = self->flags620 & 1;
    *buf++ = self->x38;
    return buf;
}

static inline s32 IsReady(Owner *o) {
    s32 ok = FALSE;
    s32 st = o->sub->state;
    if (st == 0 || st == 2 || (o->flags1378 & 1)) ok = TRUE;
    return ok;
}

s32 func_0014E2A0(Obj *self) {
    s32 result = TRUE;
    Owner *o = self->owner;
    if (o == NULL || !IsReady(o)) result = FALSE;
    return result;
}
