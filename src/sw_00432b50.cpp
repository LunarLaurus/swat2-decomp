// 0x00432b50 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00432b70();
    S* fn_00432b50(unsigned int);
};

S* S::fn_00432b50(unsigned int p0)
{
    fn_00432b70();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
