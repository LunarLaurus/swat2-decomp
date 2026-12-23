// 0x00448070 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00448090();
    S* fn_00448070(unsigned int);
};

S* S::fn_00448070(unsigned int p0)
{
    fn_00448090();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
