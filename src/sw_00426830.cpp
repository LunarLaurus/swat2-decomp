// 0x00426830 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00426850();
    S* fn_00426830(unsigned int);
};

S* S::fn_00426830(unsigned int p0)
{
    fn_00426850();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
