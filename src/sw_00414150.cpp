// 0x00414150 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00414170();
    S* fn_00414150(unsigned int);
};

S* S::fn_00414150(unsigned int p0)
{
    fn_00414170();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
