// 0x004e2930 MATCH flags=/O2 /GX size=152
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[423]; int f69c; int unk6a0[98]; int f828; void fn_004e2930(void); int fn_004e2a70(void); };
struct S2 { };
struct S3 { int fn_00407b70(int); };
extern int g_005779f4;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

void S1::fn_004e2930(void)
{
    S3 *v1;
    int v2;

    v1 = (S3 *)new fn_00407530((int)&g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    v1->fn_00407b70(1);
    if (this->f828 == 8) {
        v2 = this->f69c;
        if (v2 <= 0) {
            goto L004e29b8;
        }
        this->f69c = v2 - 0xa;
        this->fn_004e2a70();
    }
L004e29b8:
    ;
}
