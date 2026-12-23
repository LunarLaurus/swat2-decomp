// 0x0051c840 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0051c860();
    S* fn_0051c840(unsigned int);
};

S* S::fn_0051c840(unsigned int p0)
{
    fn_0051c860();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
