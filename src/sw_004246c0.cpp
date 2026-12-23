// 0x004246c0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00426940();
    S* fn_004246c0(unsigned int);
};

S* S::fn_004246c0(unsigned int p0)
{
    fn_00426940();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
