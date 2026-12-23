// 0x00518960 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00518980();
    S* fn_00518960(unsigned int);
};

S* S::fn_00518960(unsigned int p0)
{
    fn_00518980();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
