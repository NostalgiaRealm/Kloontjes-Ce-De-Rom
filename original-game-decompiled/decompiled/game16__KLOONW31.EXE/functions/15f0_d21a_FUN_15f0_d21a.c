
/* ==== FUN_15f0_d21a @ 15f0:d21a ==== 
 * signature: undefined __stdcall16far FUN_15f0_d21a(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:d21a-15f0:d2f3
 */

void __stdcall16far FUN_15f0_d21a(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_15e8_b3bc((long *)*(undefined4 *)((int)*param_1 + 0x18));
  *(undefined4 *)((int)*param_1 + 0x18) = 0;
  FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x1c));
  *(undefined4 *)((int)*param_1 + 0x1c) = 0;
  FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x20));
  *(undefined4 *)((int)*param_1 + 0x20) = 0;
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  puVar1 = (undefined4 *)*(int *)(iVar3 + 0x24);
  iVar3 = *(int *)(iVar3 + 0x26);
  if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*puVar1 + 8);
    (*(code *)*puVar2)(0x1058,puVar1,iVar3);
    *(undefined4 *)((int)*param_1 + 0x24) = 0;
  }
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  puVar1 = (undefined4 *)*(int *)(iVar3 + 0x28);
  iVar3 = *(int *)(iVar3 + 0x2a);
  if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*puVar1 + 8);
    (*(code *)*puVar2)(0x1058,puVar1,iVar3);
    *(undefined4 *)((int)*param_1 + 0x28) = 0;
  }
  return;
}


