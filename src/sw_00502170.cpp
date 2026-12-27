// 0x00502170 MATCH flags=/O2 /GX size=74
struct fn_0052808e
{
    ~fn_0052808e();
    // STAND-IN: fn_0052808e, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_0052807c
{
    ~fn_0052807c();
    // STAND-IN: fn_0052807c, 236 bytes at +0x0, members unknown
    char pad[236];
};

struct fn_00502170 : public fn_0052807c
{
    fn_0052808e f_ec;
    ~fn_00502170();
};

fn_00502170::~fn_00502170()
{
}
