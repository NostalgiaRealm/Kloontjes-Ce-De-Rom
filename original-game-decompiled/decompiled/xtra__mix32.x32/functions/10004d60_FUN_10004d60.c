
/* ==== FUN_10004d60 @ 10004d60 ==== 
 * signature: int __stdcall FUN_10004d60(undefined4 param_1, int * param_2, int * param_3)
 * body: 10004d60-10004dc1
 */

int FUN_10004d60(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  puStack_10 = local_8;
  puStack_14 = &DAT_1001b398;
  puStack_18 = &DAT_1001b5d8;
  local_4 = 2;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = (**(code **)(*param_3 + 0x18))(param_3,3,&puStack_18,4,s_XtraLoadControlOptions_1001c0e0);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


