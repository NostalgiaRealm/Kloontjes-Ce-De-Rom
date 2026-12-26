
/* ==== FUN_10003d23 @ 10003d23 ==== 
 * signature: undefined4 __cdecl FUN_10003d23(int param_1, uint param_2)
 * body: 10003d23-10003da6
 */

undefined4 __cdecl FUN_10003d23(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1000718c + 0xfff & 0xfffff000;
  if (DAT_1000718c < DAT_10007190) {
    DAT_1000718c = DAT_1000718c * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_100051e0)[param_1 * 3] = pvVar1;
    (&DAT_100051e8)[param_1 * 3] = dwSize;
    (&DAT_100051e4)[param_1 * 3] = 0;
    iVar2 = FUN_10003dc8(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10003ea0(param_1);
  }
  return 0xffffffff;
}


