// 0x004ed490 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ed4b0();
    S* fn_004ed490(unsigned int);
};

S* S::fn_004ed490(unsigned int p0)
{
    fn_004ed4b0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
