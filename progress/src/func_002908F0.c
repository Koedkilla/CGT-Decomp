/* libgcc2's tinfo.cc (egcs/g++ 2.9x run-time type information), C++.
 * type_info is { const char *_name; vptr } (the vptr follows the name);
 * __class_type_info adds { base_list, n_bases }. */
extern "C" {
extern s32 D_005FB148[];        /* type_info's vtable */
extern s32 D_005FB0D0[];        /* __class_type_info's vtable */
void func_004BD898(void *);     /* operator delete */
int func_004C76FC(const char *, const char *);  /* strcmp */
}

struct TypeInfo {
    const char *name;   /* 0x00 */
    void *vptr;         /* 0x04 */
    void func_00290880(int in_chrg);
};

struct ClassTypeInfo : public TypeInfo {
    const void *base_list;  /* 0x08 */
    u32 n_bases;            /* 0x0C */
};

/* type_info::~type_info() */
void TypeInfo::func_00290880(int in_chrg) {
    this->vptr = D_005FB148;
    if (in_chrg & 1) {
        func_004BD898(this);
    }
}

/* bool type_info::operator==(const type_info &arg) const */
extern "C" bool func_002908B0(const TypeInfo *self, const TypeInfo *arg) {
    return (arg == self) || (func_004C76FC(self->name, arg->name) == 0);
}

/* __rtti_class: new (addr) __class_type_info(name, bl, bn) */
extern "C" void func_002908F0(void *addr, const char *name, const void *bl, u32 bn) {
    ClassTypeInfo *p = (ClassTypeInfo *)addr;

    if (p != 0) {
        p->name = name;
        p->vptr = D_005FB0D0;
        p->base_list = bl;
        p->n_bases = bn;
    }
}

/* void *__user_type_info::dcast(const type_info &to, int, void *addr, ...) const */
extern "C" void *func_00290958(const TypeInfo *self, const TypeInfo *to, int require_public, void *addr) {
    return func_002908B0(self, to) ? addr : 0;
}
