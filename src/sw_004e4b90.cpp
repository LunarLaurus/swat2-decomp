// 0x004e4b90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004e4bb0();
    S* fn_004e4b90(unsigned int);
};

S* S::fn_004e4b90(unsigned int p0)
{
    fn_004e4bb0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
