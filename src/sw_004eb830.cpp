// 0x004eb830 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004eb850();
    S* fn_004eb830(unsigned int);
};

S* S::fn_004eb830(unsigned int p0)
{
    fn_004eb850();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
