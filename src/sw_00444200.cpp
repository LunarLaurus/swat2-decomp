// 0x00444200 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00444220();
    S* fn_00444200(unsigned int);
};

S* S::fn_00444200(unsigned int p0)
{
    fn_00444220();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
