// 0x004f3040 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f3060();
    S* fn_004f3040(unsigned int);
};

S* S::fn_004f3040(unsigned int p0)
{
    fn_004f3060();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
