// 0x00434f90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00434fb0();
    S* fn_00434f90(unsigned int);
};

S* S::fn_00434f90(unsigned int p0)
{
    fn_00434fb0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
