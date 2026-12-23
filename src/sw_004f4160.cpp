// 0x004f4160 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004f4370();
    S* fn_004f4160(unsigned int);
};

S* S::fn_004f4160(unsigned int p0)
{
    fn_004f4370();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
