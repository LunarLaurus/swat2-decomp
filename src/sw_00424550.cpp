// 0x00424550 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00424930();
    S* fn_00424550(unsigned int);
};

S* S::fn_00424550(unsigned int p0)
{
    fn_00424930();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
