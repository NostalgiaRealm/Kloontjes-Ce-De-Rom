
/* ==== FUN_15c8_b254 @ 15c8:b254 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_b254(int param_1, undefined2 param_2)
 * body: 15c8:b254-15c8:b2c3
 */

undefined4 __stdcall16far FUN_15c8_b254(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_1a;
  long *local_16;
  long local_e [2];
  undefined2 local_4;
  
  FUN_14e0_0474((long *)CONCAT22(unaff_SS,local_e),(undefined4 *)*(undefined4 *)(param_1 + 10));
  local_1a = 399;
  local_16 = local_e;
  *(int *)(param_1 + 10) = (int)&local_1a;
  *(undefined2 *)(param_1 + 0xc) = unaff_SS;
  uVar3 = extraout_DX;
  iVar2 = FUN_15c8_b13c(CONCAT22(param_2,param_1));
  *(int *)(param_1 + 0x1a) = iVar2;
  *(undefined2 *)(param_1 + 0x1c) = uVar3;
  uVar1 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar3;
  FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_e));
  return CONCAT22(local_4,uVar1);
}


