// 0x00496cc0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00527efc();
    S* fn_00496cc0(unsigned int);
};

S* S::fn_00496cc0(unsigned int p0)
{
    fn_00527efc();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
