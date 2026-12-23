// 0x00517a00 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00517ab0();
    S* fn_00517a00(unsigned int);
};

S* S::fn_00517a00(unsigned int p0)
{
    fn_00517ab0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
