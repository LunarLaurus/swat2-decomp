// 0x00423690 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004236b0();
    S* fn_00423690(unsigned int);
};

S* S::fn_00423690(unsigned int p0)
{
    fn_004236b0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
