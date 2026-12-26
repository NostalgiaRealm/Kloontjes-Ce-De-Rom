
/* ==== FUN_13b0_00c2 @ 13b0:00c2 ==== 
 * signature: undefined __stdcall16far FUN_13b0_00c2(byte * param_1, undefined4 * param_2)
 * body: 13b0:00c2-13b0:011c
 */

void __stdcall16far FUN_13b0_00c2(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_15d0_959c(param_1);
  FUN_1058_0774((long *)*(undefined4 *)((int)*param_2 + 0x24));
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  *(undefined2 *)(iVar1 + 0x24) = (uint *)puVar4;
  *(undefined2 *)(iVar1 + 0x26) = (int)((ulong)puVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar1 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 10);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1380_07f6(param_1,CONCAT22(iVar2,iVar1));
  }
  return;
}


