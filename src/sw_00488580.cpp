// 0x00488580 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004885b0();
    S* fn_00488580(unsigned int);
};

S* S::fn_00488580(unsigned int p0)
{
    fn_004885b0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
