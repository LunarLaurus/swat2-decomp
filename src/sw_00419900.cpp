// 0x00419900 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00419920();
    S* fn_00419900(unsigned int);
};

S* S::fn_00419900(unsigned int p0)
{
    fn_00419920();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
