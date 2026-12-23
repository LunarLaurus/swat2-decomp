// 0x004f2d70 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f2d90();
    S* fn_004f2d70(unsigned int);
};

S* S::fn_004f2d70(unsigned int p0)
{
    fn_004f2d90();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
