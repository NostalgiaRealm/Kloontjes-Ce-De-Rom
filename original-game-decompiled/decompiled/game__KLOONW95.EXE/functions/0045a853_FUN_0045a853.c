
/* ==== FUN_0045a853 @ 0045a853 ==== 
 * signature: undefined __stdcall FUN_0045a853(undefined4 * param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5)
 * body: 0045a853-0045a8b2
 */

void FUN_0045a853(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  if (0x45a < *(short *)(param_3 + 8)) {
    iVar1 = FUN_0045ce32(param_1,0x466d6170,param_4);
    if (iVar1 != -1) {
      DAT_0052e600 = FUN_004ec393((int)param_1,iVar1,&local_8);
    }
    if (DAT_0052e600 == 0) {
      FUN_00462a9a(*(int **)(param_3 + 10),local_8,param_5);
    }
  }
  return;
}


