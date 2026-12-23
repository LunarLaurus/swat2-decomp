// 0x004f3f20 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f3f40();
    S* fn_004f3f20(unsigned int);
};

S* S::fn_004f3f20(unsigned int p0)
{
    fn_004f3f40();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
