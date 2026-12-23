// 0x00435e30 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00435e50();
    S* fn_00435e30(unsigned int);
};

S* S::fn_00435e30(unsigned int p0)
{
    fn_00435e50();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
