
/* ==== FUN_100179c8 @ 100179c8 ==== 
 * signature: undefined4 __cdecl FUN_100179c8(int param_1, uint param_2)
 * body: 100179c8-10017a4b
 */

undefined4 __cdecl FUN_100179c8(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_10035bdc + 0xfff & 0xfffff000;
  if (DAT_10035bdc < DAT_10035be0) {
    DAT_10035bdc = DAT_10035bdc * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_1002d610)[param_1 * 3] = pvVar1;
    (&DAT_1002d618)[param_1 * 3] = dwSize;
    (&DAT_1002d614)[param_1 * 3] = 0;
    iVar2 = FUN_10017a4c(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10017af9(param_1);
  }
  return 0xffffffff;
}


