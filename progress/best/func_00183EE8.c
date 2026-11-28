typedef struct { u8 pad[0x1FC]; u32 flags; } Game980;
typedef struct { u8 pad[0x14]; u32 now; } Clock;
typedef struct Listener { void *f0; void *f4; void *f8; s32 (*cb)(s32, void *); } Listener;
typedef struct { u8 pad[8]; s32 type; u8 padC[0x78 - 0xC]; } Entry;
typedef struct {
    u8 pad[0x64];
    Entry *entries;
    u32 count;
    u32 time6C;
    u32 time70;
} Thing;
typedef struct NetPlayer {
    u8 pad0[4];
    s32 id;
    u8 pad8[0x14 - 8];
    struct NetPlayer *next;
    u8 pad18[0x180 - 0x18];
    f32 f180;
} NetPlayer;

extern Game980 *D_0055F980[];
extern Clock *D_0055F98C[];
extern Listener *D_00551AC8[];
extern s32 D_00552050[];
extern s8 D_0055F920[];

s32 func_0019B8E8(s32);
s32 func_00181698(void);
s32 func_00181880(void);
void func_00181980(s32, s32, s32, s32, s32);
void ovl_netgui_a_func_00156010(s32, s32);
void func_00184D10(Thing *);
NetPlayer *func_00317658(s32, s32, s32);
s32 func_00180B60(s32);
void func_00184350(Thing *, u32, s32);

static inline s32 AllPlayersReady(void) {
    NetPlayer *p;
    if (func_00181698() != 0) return 1;
    for (p = func_00317658(D_0055F9C0, D_0055F920[0], 1); p != NULL; p = p->next) {
        if (func_00180B60(p->id) && p->f180 <= 0.0f) return 0;
    }
    return 1;
}

void func_00183EE8(Thing *t) {
    s32 check;
    s32 v;
    u32 i;

    if (D_0055F980[0]->flags & 1) return;

    if (t->time6C != 0) {
        if (t->time6C < D_0055F98C[0]->now) {
            if (func_0019B8E8(-2) == 0 || t->time6C + 5000 < D_0055F98C[0]->now) {
                if (D_00551AC8[0] != NULL) {
                    if (func_00181698() == 1 && func_00181880() == 1) {
                        func_00181980(0x24, 0, 0, 1, 0);
                    }
                    D_00551AC8[0]->cb(0x24, 0);
                } else {
                    ovl_netgui_a_func_00156010(D_00552050[0], 1);
                }
            }
        }
    } else {
        func_00184D10(t);
    }

    check = 1;
    if (D_00551AC8[0] != NULL) {
        v = 0;
        D_00551AC8[0]->cb(0x25, &v);
        if (v == 1) check = 0;
    }

    if (t->time70 == 0) return;
    if (t->time6C != 0) {
        t->time70 = 0;
        return;
    }
    if (check && !AllPlayersReady()) return;
    if (t->time70 < D_0055F98C[0]->now) {
        for (i = 0; i < t->count; i++) {
            if (t->entries[i].type == 0xC) func_00184350(t, i, -1);
        }
        if (D_00551AC8[0] != NULL) {
            D_00551AC8[0]->cb(0x23, 0);
        } else {
            ovl_netgui_a_func_00156010(D_00552050[0], 2);
        }
    }
}
