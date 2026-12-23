// 0x004380e0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00438100();
    S* fn_004380e0(unsigned int);
};

S* S::fn_004380e0(unsigned int p0)
{
    fn_00438100();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
