// 0x004e63f0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e6410();
    S* fn_004e63f0(unsigned int);
};

S* S::fn_004e63f0(unsigned int p0)
{
    fn_004e6410();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
