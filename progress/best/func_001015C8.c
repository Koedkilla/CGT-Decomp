typedef struct Node15C8 {
    u8 pad0[0x28];
    struct Node15C8 *next; /* 0x28 */
} Node15C8;

typedef struct {
    u8 pad0[0x44];
    s32 out[7];   /* 0x44 */
    u8 pad60[0x8];
    s32 in[7];    /* 0x68 */
} Obj15C8;

extern Node15C8 *D_0054E590[];

void func_00100BA0(Obj15C8 *p);
void ovl_netgui_a_func_00100CF0(Obj15C8 *p);
void func_001048D8(Node15C8 *n);
void func_00100E70(Obj15C8 *p, s32 v, s32 *out);

void func_001015C8(Obj15C8 *p)
{
    Node15C8 *n;

    func_00100BA0(p);
    ovl_netgui_a_func_00100CF0(p);
    for (n = D_0054E590[0]; n != NULL; n = n->next) {
        func_001048D8(n);
    }
    func_00100E70(p, p->in[0], &p->out[0]);
    func_00100E70(p, p->in[1], &p->out[1]);
    func_00100E70(p, p->in[2], &p->out[2]);
    func_00100E70(p, p->in[3], &p->out[3]);
    func_00100E70(p, p->in[4], &p->out[4]);
    func_00100E70(p, p->in[5], &p->out[5]);
    func_00100E70(p, p->in[6], &p->out[6]);
}
