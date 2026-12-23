// 0x00438c30 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00438c50();
    S* fn_00438c30(unsigned int);
};

S* S::fn_00438c30(unsigned int p0)
{
    fn_00438c50();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
