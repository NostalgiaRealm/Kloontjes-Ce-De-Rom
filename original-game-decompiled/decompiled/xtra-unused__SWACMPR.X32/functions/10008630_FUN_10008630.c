
/* ==== FUN_10008630 @ 10008630 ==== 
 * signature: undefined4 __stdcall FUN_10008630(int param_1)
 * body: 10008630-10008688
 */

undefined4 FUN_10008630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10025030;
  do {
    if (*piVar1 == param_1) {
      DAT_1007609c = *(int *)(&DAT_10025070 + iVar2 * 4) * 0xc0 + 0x10024430;
      DAT_100760a0 = *(int *)(iVar2 * 4 + 0x100250b0) * 0xc0 + 0x10024430;
      return 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10025070);
  return 0x2000;
}


