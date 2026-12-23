// 0x00439be0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00439c00();
    S* fn_00439be0(unsigned int);
};

S* S::fn_00439be0(unsigned int p0)
{
    fn_00439c00();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
