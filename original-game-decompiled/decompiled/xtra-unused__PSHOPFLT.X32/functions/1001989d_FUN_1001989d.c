
/* ==== FUN_1001989d @ 1001989d ==== 
 * signature: undefined4 __cdecl FUN_1001989d(int param_1, uint param_2)
 * body: 1001989d-10019920
 */

undefined4 __cdecl FUN_1001989d(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1001ef34 + 0xfff & 0xfffff000;
  if (DAT_1001ef34 < DAT_1001ef38) {
    DAT_1001ef34 = DAT_1001ef34 * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_1001c2b0)[param_1 * 3] = pvVar1;
    (&DAT_1001c2b8)[param_1 * 3] = dwSize;
    (&DAT_1001c2b4)[param_1 * 3] = 0;
    iVar2 = FUN_10019921(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_100199ce(param_1);
  }
  return 0xffffffff;
}


