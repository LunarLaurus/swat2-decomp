// 0x004c6200 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004c6220();
    S* fn_004c6200(unsigned int);
};

S* S::fn_004c6200(unsigned int p0)
{
    fn_004c6220();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
