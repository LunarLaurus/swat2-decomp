// 0x004c2310 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004c2330();
    S* fn_004c2310(unsigned int);
};

S* S::fn_004c2310(unsigned int p0)
{
    fn_004c2330();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
