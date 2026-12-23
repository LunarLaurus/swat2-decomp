// 0x004ee8b0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ee8d0();
    S* fn_004ee8b0(unsigned int);
};

S* S::fn_004ee8b0(unsigned int p0)
{
    fn_004ee8d0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
