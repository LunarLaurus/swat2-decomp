// 0x00449300 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00449320();
    S* fn_00449300(unsigned int);
};

S* S::fn_00449300(unsigned int p0)
{
    fn_00449320();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
