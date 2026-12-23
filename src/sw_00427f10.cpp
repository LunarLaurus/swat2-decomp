// 0x00427f10 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00427f30();
    S* fn_00427f10(unsigned int);
};

S* S::fn_00427f10(unsigned int p0)
{
    fn_00427f30();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
