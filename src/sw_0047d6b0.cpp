// 0x0047d6b0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00522160();
    S* fn_0047d6b0(unsigned int);
};

S* S::fn_0047d6b0(unsigned int p0)
{
    fn_00522160();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
