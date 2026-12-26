
/* ==== FUN_15f0_3e32 @ 15f0:3e32 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3e32(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f0:3e32-15f0:3ec4
 */

void __stdcall16far FUN_15f0_3e32(int param_1,undefined4 *param_2,undefined2 param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = param_1 * 0xc;
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  plVar1 = (long *)*(undefined2 *)(iVar2 + iVar3 + 0x1c);
  uVar4 = *(undefined2 *)(iVar2 + iVar3 + 0x1e);
  FUN_15f0_3aae((long *)CONCAT22(uVar4,plVar1),*(uint *)((int)*plVar1 + 0x10));
  FUN_10d8_0324((long *)*(undefined4 *)((int)*plVar1 + 0xc));
  FUN_15e8_b3bc((long *)*(undefined4 *)((int)*plVar1 + 8));
  FUN_1058_0774((long *)CONCAT22(uVar4,plVar1));
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2 + iVar2;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  return;
}


