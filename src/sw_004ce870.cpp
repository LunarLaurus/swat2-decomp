// 0x004ce870 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ce890();
    S* fn_004ce870(unsigned int);
};

S* S::fn_004ce870(unsigned int p0)
{
    fn_004ce890();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
