
/* ==== FUN_1000e902 @ 1000e902 ==== 
 * signature: undefined4 __cdecl FUN_1000e902(int param_1, uint param_2)
 * body: 1000e902-1000e985
 */

undefined4 __cdecl FUN_1000e902(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1002b804 + 0xfff & 0xfffff000;
  if (DAT_1002b804 < DAT_1002b808) {
    DAT_1002b804 = DAT_1002b804 * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_10024610)[param_1 * 3] = pvVar1;
    (&DAT_10024618)[param_1 * 3] = dwSize;
    (&DAT_10024614)[param_1 * 3] = 0;
    iVar2 = FUN_1000e986(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1000ea33(param_1);
  }
  return 0xffffffff;
}


