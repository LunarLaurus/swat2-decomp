// 0x004f5bd0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f5bf0();
    S* fn_004f5bd0(unsigned int);
};

S* S::fn_004f5bd0(unsigned int p0)
{
    fn_004f5bf0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
