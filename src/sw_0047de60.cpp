// 0x0047de60 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0047de80();
    S* fn_0047de60(unsigned int);
};

S* S::fn_0047de60(unsigned int p0)
{
    fn_0047de80();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
