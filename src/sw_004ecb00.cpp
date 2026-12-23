// 0x004ecb00 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ecb20();
    S* fn_004ecb00(unsigned int);
};

S* S::fn_004ecb00(unsigned int p0)
{
    fn_004ecb20();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
