// 0x00521930 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00521950();
    S* fn_00521930(unsigned int);
};

S* S::fn_00521930(unsigned int p0)
{
    fn_00521950();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
