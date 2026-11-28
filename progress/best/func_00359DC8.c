typedef struct Elem {
    u8 pad0[0xC];
    struct Elem *next;   /* 0x0C */
} Elem;

typedef struct ElemOwner {
    u8 pad0[0x14];
    Elem *first;         /* 0x14 */
} ElemOwner;

Elem *func_00359DC8(ElemOwner *owner, s32 n)
{
    Elem *p;

    if (n >= 0) {
        for (p = owner->first; p != NULL; p = p->next) {
            if (n == 0) {
                return p;
            }
            n--;
        }
    }
    return NULL;
}
