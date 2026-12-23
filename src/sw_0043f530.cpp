// 0x0043f530 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0043f550();
    S* fn_0043f530(unsigned int);
};

S* S::fn_0043f530(unsigned int p0)
{
    fn_0043f550();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
