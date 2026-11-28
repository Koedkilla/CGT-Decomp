/* Net GUI overlay (segment ovl_netgui_a): a C widget toolkit with class records.
 * Built by EE-GCC 2.9-991111 -Os -G0 (register saves with sd), not by the game's compiler. */
typedef struct WidgetClass WidgetClass;
typedef struct Widget Widget;

typedef struct Event {
    u16 type;                     /* 0x00: 1..18, 0 = none */
    u8 pad2[0x12];
    s32 unk14;                    /* 0x14 */
    s32 unk18;                    /* 0x18 */
} Event;

struct WidgetClass {
    WidgetClass *superclass;      /* 0x00 */
    u8 pad4[0xB8];
    s32 (*fnBC)(Widget *, Event *, s32, s32);   /* 0xBC */
    u8 padC0[0x18];
    s32 (*fnD8)(Widget *, s32, s32, s32, s32);  /* 0xD8 */
    u8 padDC[0x44];
    void (*fn120)(Widget *);      /* 0x120 */
};

struct Widget {
    u8 pad0[0x4C];
    WidgetClass *klass;           /* 0x4C */
};

typedef struct Node {
    struct Node *unk0;
    struct Node *unk4;
    struct Node *next;            /* 0x08 */
    struct Node *prev;            /* 0x0C */
    s32 id;                       /* 0x10 */
} Node;

typedef struct NodeOwner {
    u8 pad0[0x840];
    Node list;                    /* 0x840: sentinel of a circular list */
    s32 count;                    /* 0x854 */
    u8 pad858[0xC];
    s32 unk864;                   /* 0x864: the id in use */
} NodeOwner;

#define ALL_EVENTS 0x3FFFF

s32 func_00171D30(Event *ev);
void func_00172768(Node *node);  /* unlinks and frees the node */

void func_00170C88(Widget *w) {
    w->klass->fn120(w);
}

/* removes the node with this id */
void func_00170D00(NodeOwner *owner, s32 id) {
    Node *head = &owner->list;
    Node *p = head;

    if (owner->unk864 == id)
        owner->unk864 = 0;

    while (p->next != head) {
        p = p->next;
        if (p->id == id) {
            func_00172768(p);
            owner->count--;
            break;
        }
    }
}

/* does the mask select this event's type? */
s32 func_00170F88(Event *ev, unsigned long mask) {
    s32 type;

    if (((mask ^ ALL_EVENTS) & ALL_EVENTS) == 0)
        return 1;
    type = ev->type;
    if (type == 0)
        return 0;
    return mask & (1L << (type - 1));
}

s32 func_00170FD0(void *arg0, Event *ev, s32 arg2, s32 arg3, Widget *w, s32 arg5) {
    s32 r = w->klass->fnD8(w, arg2, arg3, ev->unk14, ev->unk18);

    if (func_00171D30(ev) == 0 || arg5 != 0 || r != 0)
        return w->klass->fnBC(w, ev, arg2, arg3);
    return 0;
}
