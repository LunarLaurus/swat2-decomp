// 0x004f6c80 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f6ca0();
    S* fn_004f6c80(unsigned int);
};

S* S::fn_004f6c80(unsigned int p0)
{
    fn_004f6ca0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
