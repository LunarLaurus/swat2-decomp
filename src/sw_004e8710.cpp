// 0x004e8710 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e8730();
    S* fn_004e8710(unsigned int);
};

S* S::fn_004e8710(unsigned int p0)
{
    fn_004e8730();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
