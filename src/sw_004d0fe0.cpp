// 0x004d0fe0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004d1000();
    S* fn_004d0fe0(unsigned int);
};

S* S::fn_004d0fe0(unsigned int p0)
{
    fn_004d1000();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
