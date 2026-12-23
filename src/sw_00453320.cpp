// 0x00453320 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00453340();
    S* fn_00453320(unsigned int);
};

S* S::fn_00453320(unsigned int p0)
{
    fn_00453340();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
