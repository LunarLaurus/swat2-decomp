// 0x00472340 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00472360();
    S* fn_00472340(unsigned int);
};

S* S::fn_00472340(unsigned int p0)
{
    fn_00472360();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
