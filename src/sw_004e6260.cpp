// 0x004e6260 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e6280();
    S* fn_004e6260(unsigned int);
};

S* S::fn_004e6260(unsigned int p0)
{
    fn_004e6280();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
