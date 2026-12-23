// 0x0042d400 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0042d420();
    S* fn_0042d400(unsigned int);
};

S* S::fn_0042d400(unsigned int p0)
{
    fn_0042d420();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
