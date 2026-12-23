// 0x00477900 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00477920();
    S* fn_00477900(unsigned int);
};

S* S::fn_00477900(unsigned int p0)
{
    fn_00477920();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
