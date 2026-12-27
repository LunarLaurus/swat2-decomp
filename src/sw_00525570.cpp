// 0x00525570 MATCH flags=/O2 /GX size=113
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_00525570(void); };
struct S2 { };
struct S3 { int fn_00407b70(int); };
extern int g_005d0b70;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

void S1::fn_00525570(void)
{
    S3 *v1;

L00525570:
    v1 = (S3 *)new fn_00407530((int)&g_005d0b70, 1, 0, 0, 0, 0, 0, 1);
L005255c1:
    v1->fn_00407b70(1);
    return;
}
