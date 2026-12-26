
/* ==== FUN_10005f10 @ 10005f10 ==== 
 * signature: undefined4 __stdcall FUN_10005f10(int param_1)
 * body: 10005f10-10005f68
 */

undefined4 FUN_10005f10(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10084030;
  do {
    if (*piVar1 == param_1) {
      DAT_100754d4 = *(int *)(&DAT_10084070 + iVar2 * 4) * 0xc0 + 0x10083430;
      DAT_100754d8 = *(int *)(iVar2 * 4 + 0x100840b0) * 0xc0 + 0x10083430;
      return 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10084070);
  return 0x2000;
}


