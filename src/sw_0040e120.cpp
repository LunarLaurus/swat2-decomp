// 0x0040e120 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0040e140();
    S* fn_0040e120(unsigned int);
};

S* S::fn_0040e120(unsigned int p0)
{
    fn_0040e140();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
