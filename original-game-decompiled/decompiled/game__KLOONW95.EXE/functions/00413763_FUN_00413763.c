
/* ==== FUN_00413763 @ 00413763 ==== 
 * signature: undefined __stdcall FUN_00413763(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00413763-00413793
 */

void FUN_00413763(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004bac57(param_1);
  *(bool *)param_2 = iVar1 == 0x2e4d4f56;
  *(bool *)param_3 = iVar1 == 0x2e415649;
  return;
}


