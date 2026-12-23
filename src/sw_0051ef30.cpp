// 0x0051ef30 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0051ef50();
    S* fn_0051ef30(unsigned int);
};

S* S::fn_0051ef30(unsigned int p0)
{
    fn_0051ef50();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
