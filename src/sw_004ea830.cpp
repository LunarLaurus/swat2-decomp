// 0x004ea830 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ea850();
    S* fn_004ea830(unsigned int);
};

S* S::fn_004ea830(unsigned int p0)
{
    fn_004ea850();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
