// 0x004e9b80 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e9ba0();
    S* fn_004e9b80(unsigned int);
};

S* S::fn_004e9b80(unsigned int p0)
{
    fn_004e9ba0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
