// 0x00420aa0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00420ac0();
    S* fn_00420aa0(unsigned int);
};

S* S::fn_00420aa0(unsigned int p0)
{
    fn_00420ac0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
