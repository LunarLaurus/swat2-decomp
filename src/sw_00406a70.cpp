// 0x00406a70 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00406c00();
    S* fn_00406a70(unsigned int);
};

S* S::fn_00406a70(unsigned int p0)
{
    fn_00406c00();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
