// 0x00432e40 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00432e60();
    S* fn_00432e40(unsigned int);
};

S* S::fn_00432e40(unsigned int p0)
{
    fn_00432e60();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
