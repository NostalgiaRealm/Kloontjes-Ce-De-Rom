
/* ==== FUN_1610_51d6 @ 1610:51d6 ==== 
 * signature: undefined __stdcall16far FUN_1610_51d6(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 param_4)
 * body: 1610:51d6-1610:5234
 */

void __stdcall16far
FUN_1610_51d6(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_1;
  local_6 = param_1[1];
  FUN_1068_0158(-(param_3 / 2),-param_3,(int *)CONCAT22(unaff_SS,&local_a));
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = (int)param_4;
  *(undefined2 *)(iVar1 + 8) = local_6._2_2_;
  *(int *)(iVar1 + 6) = (int)local_a;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 8) + 0x10;
  *(undefined2 *)(iVar1 + 10) = (undefined2)local_6;
  return;
}


