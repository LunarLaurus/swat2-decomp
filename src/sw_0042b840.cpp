// 0x0042b840 MATCH flags=/O2 size=53
// Class and member names are guesses.
struct I1 {
    virtual void vf0();
};
struct I2 {
    virtual void vg0();
};
struct B0043f0a0 {
    B0043f0a0(int);
    virtual void vh0();
    // STAND-IN: B0043f0a0, members at +0x4, what is unknown
    char unknown_004[0x10];
};
struct M : public B0043f0a0, public I2 {
    int f18;
    int f1c;
    M(int a, int b) : B0043f0a0(a)
    {
        f18 = 0;
        f1c = b;
    }
};
struct S0042b840 : public M {
    S0042b840(int, int);
    virtual void vh0();
    virtual void vg0();
};

S0042b840::S0042b840(int a, int b)
    : M(a, b)
{
}
