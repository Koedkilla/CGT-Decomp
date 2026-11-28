void func_00172618(void *dst, void *src)
{
    void *t;
    t = *(void **)src;
    t = *(void **)t;
    *(void **)dst = t;
}
