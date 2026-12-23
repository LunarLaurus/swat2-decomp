// 0x004ffc60 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ffc80();
    S* fn_004ffc60(unsigned int);
};

S* S::fn_004ffc60(unsigned int p0)
{
    fn_004ffc80();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
