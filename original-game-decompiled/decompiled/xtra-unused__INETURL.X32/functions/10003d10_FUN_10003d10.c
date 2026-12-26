
/* ==== FUN_10003d10 @ 10003d10 ==== 
 * signature: undefined __stdcall FUN_10003d10(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10003d10-10003d5d
 */

void FUN_10003d10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_4;
  
  puStack_14 = (undefined1 *)&local_4;
  local_4 = 0;
  puStack_18 = &DAT_1000e298;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_1000e288);
  if (iVar2 == 0) {
    (*pcVar1)(param_2,param_3,&DAT_1000e318,&DAT_1000e328,&puStack_18);
  }
  return;
}


