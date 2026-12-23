// 0x00411040 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00411060();
    S* fn_00411040(unsigned int);
};

S* S::fn_00411040(unsigned int p0)
{
    fn_00411060();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
