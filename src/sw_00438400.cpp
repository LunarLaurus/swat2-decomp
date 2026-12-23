// 0x00438400 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00438420();
    S* fn_00438400(unsigned int);
};

S* S::fn_00438400(unsigned int p0)
{
    fn_00438420();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
