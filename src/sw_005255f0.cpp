// 0x005255f0 MATCH flags=/O2 /GX size=113
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_005255f0(void); };
struct S2 { };
struct S3 { int fn_00407b70(int); };
extern int g_00574e00;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S1::fn_005255f0(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_00407530((int)&g_00574e00, 1, 0, 0, 0, 0, 0, 1);
    return v1->fn_00407b70(1);
}
