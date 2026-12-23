// 0x00414f60 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ce0b0();
    S* fn_00414f60(unsigned int);
};

S* S::fn_00414f60(unsigned int p0)
{
    fn_004ce0b0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
