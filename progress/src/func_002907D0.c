typedef void (*new_handler_t)(void);
extern new_handler_t D_00557454[]; /* __new_handler */

/* set_new_handler */
new_handler_t func_002907D0(new_handler_t handler)
{
    new_handler_t prev = D_00557454[0];

    D_00557454[0] = handler;
    return prev;
}

/* gcc 2.95 old-ABI RTTI: type_info { name; vptr }, __si_type_info adds base */
typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct TypeInfo { const char *name; VEntry *vtbl; } TypeInfo;
typedef struct { TypeInfo ti; TypeInfo *base; } SiTypeInfo;
typedef void *(*dcast_fn)(void *, TypeInfo *, s32, void *, TypeInfo *, void *);

s32 func_002908B0(void *self, TypeInfo *to); /* type_info::operator== */

/* __si_type_info::dcast */
void *func_00290988(SiTypeInfo *self, TypeInfo *to, s32 require_public, void *addr,
                    TypeInfo *sub, void *subptr)
{
    TypeInfo *b;

    if (func_002908B0(self, to))
        return addr;
    b = self->base;
    return ((dcast_fn)b->vtbl[2].pfn)((char *)b + b->vtbl[2].delta, to, require_public, addr, sub,
                                      subptr);
}

/* gcc frame.c */
struct object {
    void *pc_begin;       /* 0x0 */
    void *pc_end;         /* 0x4 */
    void *fde_begin;      /* 0x8 */
    void **fde_array;     /* 0xC */
    u32 count;            /* 0x10 */
    struct object *next;  /* 0x14 */
};
extern struct object *D_00633790[]; /* objects */

void func_004CA1E8(void *); /* free */
void func_004C9F48(void);   /* abort */

/* __register_frame_info_table */
void func_002903E0(void *begin, struct object *ob)
{
    ob->fde_begin = begin;
    ob->fde_array = begin;

    ob->pc_begin = ob->pc_end = 0;
    ob->count = 0;

    ob->next = D_00633790[0];
    D_00633790[0] = ob;
}

/* __deregister_frame_info */
void *func_00290408(void *begin)
{
    struct object **p;

    p = &D_00633790[0];
    while (*p) {
        if ((*p)->fde_begin == begin) {
            struct object *ob = *p;
            *p = (*p)->next;

            if (ob->pc_begin)
                func_004CA1E8(ob->fde_array);

            return (void *)ob;
        }
        p = &((*p)->next);
    }

    func_004C9F48();
}
