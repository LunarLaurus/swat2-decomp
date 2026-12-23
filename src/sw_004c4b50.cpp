// 0x004c4b50 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004c4b70();
    S* fn_004c4b50(unsigned int);
};

S* S::fn_004c4b50(unsigned int p0)
{
    fn_004c4b70();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
