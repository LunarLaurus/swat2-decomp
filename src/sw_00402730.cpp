// 0x00402730 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00402720();
    S* fn_00402730(unsigned int);
};

S* S::fn_00402730(unsigned int p0)
{
    fn_00402720();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
