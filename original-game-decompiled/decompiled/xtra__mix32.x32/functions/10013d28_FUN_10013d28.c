
/* ==== FUN_10013d28 @ 10013d28 ==== 
 * signature: undefined4 __cdecl FUN_10013d28(int param_1, uint param_2)
 * body: 10013d28-10013dab
 */

undefined4 __cdecl FUN_10013d28(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_1001d0bc + 0xfff & 0xfffff000;
  if (DAT_1001d0bc < DAT_1001d0c0) {
    DAT_1001d0bc = DAT_1001d0bc * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_1001a1a0)[param_1 * 3] = pvVar1;
    (&DAT_1001a1a8)[param_1 * 3] = dwSize;
    (&DAT_1001a1a4)[param_1 * 3] = 0;
    iVar2 = FUN_10013dac(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10013e59(param_1);
  }
  return 0xffffffff;
}


