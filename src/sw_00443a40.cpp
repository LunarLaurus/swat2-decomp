// 0x00443a40 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00443ab0();
    S* fn_00443a40(unsigned int);
};

S* S::fn_00443a40(unsigned int p0)
{
    fn_00443ab0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
