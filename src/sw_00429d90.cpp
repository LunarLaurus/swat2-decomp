// 0x00429d90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00429db0();
    S* fn_00429d90(unsigned int);
};

S* S::fn_00429d90(unsigned int p0)
{
    fn_00429db0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
