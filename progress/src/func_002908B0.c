/* libgcc2's tinfo.cc (egcs/g++ 2.9x run-time type information), C++.
 * type_info is { const char *_name; vptr } (the vptr follows the name).
 * Needs EE-GCC 2.9 -O2 -G0 (frame: sd s0,0(sp); sd ra,0x10(sp)). */
extern "C" {
int func_004C76FC(const char *, const char *);  /* strcmp */
}

struct TypeInfo {
    const char *name;   /* 0x00 */
    void *vptr;         /* 0x04 */
};

/* bool type_info::operator==(const type_info &arg) const */
extern "C" bool func_002908B0(const TypeInfo *self, const TypeInfo *arg) {
    return (arg == self) || (func_004C76FC(self->name, arg->name) == 0);
}

/* void *__user_type_info::dcast(const type_info &to, int, void *addr, ...) const */
extern "C" void *func_00290958(const TypeInfo *self, const TypeInfo *to, int require_public, void *addr) {
    return func_002908B0(self, to) ? addr : 0;
}
