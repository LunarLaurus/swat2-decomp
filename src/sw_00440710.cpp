// 0x00440710 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00440730();
    S* fn_00440710(unsigned int);
};

S* S::fn_00440710(unsigned int p0)
{
    fn_00440730();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
