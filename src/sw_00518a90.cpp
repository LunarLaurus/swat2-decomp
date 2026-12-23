// 0x00518a90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00518b10();
    S* fn_00518a90(unsigned int);
};

S* S::fn_00518a90(unsigned int p0)
{
    fn_00518b10();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
