// 0x0045ab40 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0045ab60();
    S* fn_0045ab40(unsigned int);
};

S* S::fn_0045ab40(unsigned int p0)
{
    fn_0045ab60();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
