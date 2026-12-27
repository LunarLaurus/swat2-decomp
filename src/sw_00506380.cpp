// 0x00506380 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00506420 : fn_00404670
{
    fn_00506420();
    // STAND-IN: fn_00506420, pad of 1404 bytes, members and their offsets unknown
    char pad[1404];
};

fn_00506420* fn_00506380()
{
    return new fn_00506420;
}
