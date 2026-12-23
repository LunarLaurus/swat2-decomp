// 0x00434440 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00434460();
    S* fn_00434440(unsigned int);
};

S* S::fn_00434440(unsigned int p0)
{
    fn_00434460();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
