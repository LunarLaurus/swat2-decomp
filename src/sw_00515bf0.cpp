// 0x00515bf0 MATCH flags=/O2 /GX size=71
struct fn_00448090
{
    ~fn_00448090();
    // STAND-IN: fn_00448090, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00504a70
{
    ~fn_00504a70();
    // STAND-IN: fn_00504a70, 124 bytes at +0x0, members unknown
    char pad[124];
};

struct fn_00515bf0 : public fn_00504a70
{
    fn_00448090 f_7c;
    ~fn_00515bf0();
};

fn_00515bf0::~fn_00515bf0()
{
}
