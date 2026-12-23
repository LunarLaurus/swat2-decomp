// 0x00435d80 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00435da0();
    S* fn_00435d80(unsigned int);
};

S* S::fn_00435d80(unsigned int p0)
{
    fn_00435da0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
