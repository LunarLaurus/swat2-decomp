// 0x00444560 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004445d0();
    S* fn_00444560(unsigned int);
};

S* S::fn_00444560(unsigned int p0)
{
    fn_004445d0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
