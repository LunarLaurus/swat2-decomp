// 0x00419250 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0040ff20();
    S* fn_00419250(unsigned int);
};

S* S::fn_00419250(unsigned int p0)
{
    fn_0040ff20();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
