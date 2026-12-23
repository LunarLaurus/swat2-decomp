// 0x004f6ff0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f7010();
    S* fn_004f6ff0(unsigned int);
};

S* S::fn_004f6ff0(unsigned int p0)
{
    fn_004f7010();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
