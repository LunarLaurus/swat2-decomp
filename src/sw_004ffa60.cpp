// 0x004ffa60 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ffa80();
    S* fn_004ffa60(unsigned int);
};

S* S::fn_004ffa60(unsigned int p0)
{
    fn_004ffa80();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
