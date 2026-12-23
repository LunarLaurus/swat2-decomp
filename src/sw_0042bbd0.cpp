// 0x0042bbd0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0042bbf0();
    S* fn_0042bbd0(unsigned int);
};

S* S::fn_0042bbd0(unsigned int p0)
{
    fn_0042bbf0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
