// 0x004eccc0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ecce0();
    S* fn_004eccc0(unsigned int);
};

S* S::fn_004eccc0(unsigned int p0)
{
    fn_004ecce0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
