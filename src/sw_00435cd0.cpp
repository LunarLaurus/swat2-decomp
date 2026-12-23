// 0x00435cd0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00435cf0();
    S* fn_00435cd0(unsigned int);
};

S* S::fn_00435cd0(unsigned int p0)
{
    fn_00435cf0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
