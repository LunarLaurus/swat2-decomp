// 0x0048e600 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0048e690();
    S* fn_0048e600(unsigned int);
};

S* S::fn_0048e600(unsigned int p0)
{
    fn_0048e690();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
