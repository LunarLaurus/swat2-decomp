// 0x00411a70 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00411a90();
    S* fn_00411a70(unsigned int);
};

S* S::fn_00411a70(unsigned int p0)
{
    fn_00411a90();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
