// 0x004d4330 MATCH flags=/O2 size=106
struct C004dd6a0
{
    int fn_004dd6a0();
};

struct C00527890
{
    int fn_00527890();
};

struct C004e2240
{
    int fn_004e2240();
};

struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct C00527b48
{
    int fn_00527b48();
};


struct Self004d4330
{
    void fn_004d4330();
};

void Self004d4330::fn_004d4330()
{
    ((C004dd6a0*)(int)this)->fn_004dd6a0();
    ((C00527890*)((int)this + 552))->fn_00527890();
    ((C00527890*)((int)this + 520))->fn_00527890();
    ((C00527890*)((int)this + 528))->fn_00527890();
    ((C00527890*)((int)this + 536))->fn_00527890();
    ((C00527890*)((int)this + 544))->fn_00527890();
    ((C004e2240*)(int)this)->fn_004e2240();
    // STAND-IN: unknown type, value read or written at +0x1f0, the structure is unknown
    if (*(int*)((int)this + 496)) {
    // STAND-IN: unknown type, value read or written at +0x1f0, the structure is unknown
    ((V1_1*)*(int*)((int)this + 496))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x1f0, the structure is unknown
    *(int*)((int)this + 496) = 0;
    }
    ((C00527b48*)(int)this)->fn_00527b48();
}
