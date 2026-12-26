
/* ==== FUN_15d0_0efe @ 15d0:0efe ==== 
 * signature: uint __stdcall16far FUN_15d0_0efe(undefined4 param_1, long param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 15d0:0efe-15d0:0f98
 */

uint __stdcall16far
FUN_15d0_0efe(undefined4 param_1,long param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined4 local_c;
  
  local_c = CONCAT22(param_4,param_3);
  FUN_15d0_0248(param_3,param_4);
  FUN_15d0_0248(param_5,param_6);
  uVar3 = extraout_DX;
  iVar1 = FUN_15d0_00b6(param_2,param_3,param_4);
  *(undefined4 *)(param_5 + 0x74) = local_c;
  *(undefined4 *)(param_5 + 0x78) = *(undefined4 *)(iVar1 + 8);
  *(long *)(param_5 + 0x7c) = param_2;
  *(undefined1 *)(param_5 + 0x85) = 1;
  *(undefined4 *)(param_5 + 0x86) = param_1;
  uVar2 = FUN_15d0_0d96(0,CONCAT22(param_6,param_5));
  *(uint *)(param_5 + 0x80) = uVar2;
  FUN_15d0_027e(param_5,param_6);
  FUN_15d0_027e(param_3,param_4);
  return uVar2;
}


