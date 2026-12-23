// 0x0040a390 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0040fd30();
    S* fn_0040a390(unsigned int);
};

S* S::fn_0040a390(unsigned int p0)
{
    fn_0040fd30();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
