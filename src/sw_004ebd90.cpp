// 0x004ebd90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ebdb0();
    S* fn_004ebd90(unsigned int);
};

S* S::fn_004ebd90(unsigned int p0)
{
    fn_004ebdb0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
