// 0x0047e8d0 MATCH flags=/O2 /GX size=143
extern "C" __declspec(dllimport) int __stdcall DeleteObject(int);

struct B00527d5e
{
    ~B00527d5e();
    virtual void v0();
    // STAND-IN: B00527d5e, 64 bytes at +0x4, members unknown
    char pad[64];
};

struct M00527626_20
{
    ~M00527626_20();
    // STAND-IN: M00527626_20, 20 bytes, members and their offsets unknown
    char pad[20];
};

struct M00527626_4
{
    ~M00527626_4();
    // STAND-IN: M00527626_4, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_0047e8d0 : public B00527d5e
{
    M00527626_20 f_44;
    M00527626_20 f_58;
    M00527626_20 f_6c;
    M00527626_4 f_80;
    ~fn_0047e8d0();
    virtual void v0();
};

fn_0047e8d0::~fn_0047e8d0()
{
    // STAND-IN: unknown type, value read or written at +0x40, the structure is unknown
    if (*(int*)((int)this + 64)) {
    // STAND-IN: unknown type, value read or written at +0x40, the structure is unknown
    DeleteObject(*(int*)((int)this + 64));
    }
}
