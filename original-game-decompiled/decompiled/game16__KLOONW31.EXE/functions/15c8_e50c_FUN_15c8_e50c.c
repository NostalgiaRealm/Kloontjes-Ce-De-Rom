
/* ==== FUN_15c8_e50c @ 15c8:e50c ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_e50c(int param_1, undefined2 param_2)
 * body: 15c8:e50c-15c8:e55b
 */

undefined4 __stdcall16far FUN_15c8_e50c(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x16);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0x16);
  iVar2 = (int)uVar1;
  if ((iVar2 != -1) || (iVar3 != -1)) {
    iVar2 = FUN_15d0_00b6(CONCAT22(iVar3,iVar2),param_1,param_2);
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0x14) = *(undefined4 *)(iVar2 + 0x10);
  }
  return uVar1;
}


