// 0x004e6540 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e6560();
    S* fn_004e6540(unsigned int);
};

S* S::fn_004e6540(unsigned int p0)
{
    fn_004e6560();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
