// 0x004b6c50 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004b6c70();
    S* fn_004b6c50(unsigned int);
};

S* S::fn_004b6c50(unsigned int p0)
{
    fn_004b6c70();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
