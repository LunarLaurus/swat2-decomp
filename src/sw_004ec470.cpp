// 0x004ec470 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ec490();
    S* fn_004ec470(unsigned int);
};

S* S::fn_004ec470(unsigned int p0)
{
    fn_004ec490();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
