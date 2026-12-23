// 0x004bae40 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004bae60();
    S* fn_004bae40(unsigned int);
};

S* S::fn_004bae40(unsigned int p0)
{
    fn_004bae60();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
