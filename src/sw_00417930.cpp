// 0x00417930 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00417950();
    S* fn_00417930(unsigned int);
};

S* S::fn_00417930(unsigned int p0)
{
    fn_00417950();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
