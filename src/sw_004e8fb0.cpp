// 0x004e8fb0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e8fd0();
    S* fn_004e8fb0(unsigned int);
};

S* S::fn_004e8fb0(unsigned int p0)
{
    fn_004e8fd0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
