/* libgcc2's tinfo2.cc (g++ 2.9x run-time type information): the __rtti_* helpers that
 * construct a type_info object in place.  type_info is { const char *_name; vptr }. */
typedef struct TypeInfo {
    const char *name;   /* 0x00 */
    void *vptr;         /* 0x04 */
} TypeInfo;

typedef struct AttrTypeInfo {
    const char *name;       /* 0x00 */
    void *vptr;             /* 0x04 */
    const TypeInfo *type;   /* 0x08 */
    s32 attr;               /* 0x0C */
} AttrTypeInfo;

extern s32 D_005FB2B8[];    /* __attr_type_info's vtable */
extern s32 D_005FB298[];    /* __func_type_info's vtable */
extern s32 D_005FB288[];    /* __ptmf_type_info's vtable */
extern s32 D_005FB278[];    /* __ptmd_type_info's vtable */

/* __rtti_attr: new (addr) __attr_type_info(n, attrval, *ti) */
void func_002914B0(void *addr, const char *n, s32 attrval, const TypeInfo *ti) {
    AttrTypeInfo *p = (AttrTypeInfo *)addr;

    if (p != NULL) {
        p->name = n;
        p->vptr = D_005FB2B8;
        p->type = ti;
        p->attr = attrval;
    }
}

/* __rtti_func: new (addr) __func_type_info(name) */
void func_002914D8(void *addr, const char *name) {
    TypeInfo *p = (TypeInfo *)addr;

    if (p != NULL) {
        p->name = name;
        p->vptr = D_005FB298;
    }
}

/* __rtti_ptmf: new (addr) __ptmf_type_info(name) */
void func_002914F8(void *addr, const char *name) {
    TypeInfo *p = (TypeInfo *)addr;

    if (p != NULL) {
        p->name = name;
        p->vptr = D_005FB288;
    }
}

/* __rtti_ptmd: new (addr) __ptmd_type_info(name) */
void func_00291518(void *addr, const char *name) {
    TypeInfo *p = (TypeInfo *)addr;

    if (p != NULL) {
        p->name = name;
        p->vptr = D_005FB278;
    }
}
