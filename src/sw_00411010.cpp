// 0x00411010 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00411030();
    S* fn_00411010(unsigned int);
};

S* S::fn_00411010(unsigned int p0)
{
    fn_00411030();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
