// 0x005107d0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_005107f0();
    S* fn_005107d0(unsigned int);
};

S* S::fn_005107d0(unsigned int p0)
{
    fn_005107f0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
