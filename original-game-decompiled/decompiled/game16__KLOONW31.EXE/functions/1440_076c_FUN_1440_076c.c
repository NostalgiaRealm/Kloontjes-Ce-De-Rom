
/* ==== FUN_1440_076c @ 1440:076c ==== 
 * signature: undefined __stdcall16far FUN_1440_076c(undefined4 * param_1, undefined2 param_2)
 * body: 1440:076c-1440:07c4
 */

void __stdcall16far FUN_1440_076c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  iVar1 = *(int *)(iVar3 + 0x3a);
  iVar3 = *(int *)(iVar3 + 0x3c);
  if (iVar3 != 0 || iVar1 != 0) {
    FUN_14b0_037c(CONCAT22(iVar3,iVar1));
  }
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  iVar1 = *(int *)(iVar3 + 0x52);
  iVar3 = *(int *)(iVar3 + 0x54);
  if (iVar3 != 0 || iVar1 != 0) {
    FUN_15e0_e80e(CONCAT22(iVar3,iVar1));
  }
  uVar2 = *(undefined4 *)((int)*param_1 + 0x36);
  FUN_14b0_03fc((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  return;
}


