// 0x00427700 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00427720();
    S* fn_00427700(unsigned int);
};

S* S::fn_00427700(unsigned int p0)
{
    fn_00427720();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
