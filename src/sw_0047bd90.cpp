// 0x0047bd90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0047bdb0();
    S* fn_0047bd90(unsigned int);
};

S* S::fn_0047bd90(unsigned int p0)
{
    fn_0047bdb0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
