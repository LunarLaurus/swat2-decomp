// 0x0047a810 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00476060();
    S* fn_0047a810(unsigned int);
};

S* S::fn_0047a810(unsigned int p0)
{
    fn_00476060();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
