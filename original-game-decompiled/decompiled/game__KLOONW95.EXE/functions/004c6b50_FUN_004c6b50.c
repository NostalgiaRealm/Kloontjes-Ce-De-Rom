
/* ==== FUN_004c6b50 @ 004c6b50 ==== 
 * signature: undefined __stdcall FUN_004c6b50(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004c6b50-004c6b88
 */

void FUN_004c6b50(undefined4 param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  
  if ((*(int *)(DAT_005365d0 + 0x68) == 0) ||
     (pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x24), pcVar1 == (code *)0x0)) {
    FUN_004c6958(param_1,param_2,param_3);
  }
  else {
    (*pcVar1)((int)(short)param_1,(int)(short)param_2,param_3);
  }
  return;
}


