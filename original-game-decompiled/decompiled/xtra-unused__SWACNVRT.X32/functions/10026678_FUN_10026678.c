
/* ==== FUN_10026678 @ 10026678 ==== 
 * signature: undefined4 __cdecl FUN_10026678(int param_1, uint param_2)
 * body: 10026678-100266fb
 */

undefined4 __cdecl FUN_10026678(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1008d18c + 0xfff & 0xfffff000;
  if (DAT_1008d18c < DAT_1008d190) {
    DAT_1008d18c = DAT_1008d18c * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_10075960)[param_1 * 3] = pvVar1;
    (&DAT_10075968)[param_1 * 3] = dwSize;
    (&DAT_10075964)[param_1 * 3] = 0;
    iVar2 = FUN_1002671d(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_100267f5(param_1);
  }
  return 0xffffffff;
}


