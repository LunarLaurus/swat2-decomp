// 0x00522230 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00522370();
    S* fn_00522230(unsigned int);
};

S* S::fn_00522230(unsigned int p0)
{
    fn_00522370();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
