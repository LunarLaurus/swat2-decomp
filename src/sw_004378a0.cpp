// 0x004378a0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004378c0();
    S* fn_004378a0(unsigned int);
};

S* S::fn_004378a0(unsigned int p0)
{
    fn_004378c0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
