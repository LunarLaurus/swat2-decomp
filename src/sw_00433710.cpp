// 0x00433710 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00433730();
    S* fn_00433710(unsigned int);
};

S* S::fn_00433710(unsigned int p0)
{
    fn_00433730();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
