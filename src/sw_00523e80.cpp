// 0x00523e80 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00523ea0();
    S* fn_00523e80(unsigned int);
};

S* S::fn_00523e80(unsigned int p0)
{
    fn_00523ea0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
