// 0x00433da0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00433df0();
    S* fn_00433da0(unsigned int);
};

S* S::fn_00433da0(unsigned int p0)
{
    fn_00433df0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
