// 0x004ef7b0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004efc60();
    S* fn_004ef7b0(unsigned int);
};

S* S::fn_004ef7b0(unsigned int p0)
{
    fn_004efc60();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
