
/* ==== FUN_1580_2286 @ 1580:2286 ==== 
 * signature: undefined __cdecl16far FUN_1580_2286(undefined4 param_1)
 * body: 1580:2286-1580:230a
 */

void __cdecl16far FUN_1580_2286(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar5 = (undefined4 *)*(int *)(iVar4 + 0x28);
  local_4 = *(int *)(iVar4 + 0x2a);
  if (*(int *)(iVar4 + 0x2a) != 0 || (undefined4 *)*(int *)(iVar4 + 0x28) != (undefined4 *)0x0) {
    do {
      puVar1 = *(undefined4 **)(puVar5 + 4);
      iVar2 = *(int *)((int)puVar5 + 0x12);
      *(undefined2 *)((int)puVar5 + 0x12) = 0;
      *(undefined2 *)(puVar5 + 4) = 0;
      if (*(int *)((int)puVar5 + 0x3e) != 0 || *(int *)(puVar5 + 0xf) != 0) {
        puVar3 = (undefined2 *)((int)*(undefined4 *)puVar5[0xf] + 0x44);
        (*(code *)*puVar3)();
      }
      puVar3 = (undefined2 *)((int)*puVar5 + 8);
      (*(code *)*puVar3)();
      puVar5 = puVar1;
      local_4 = iVar2;
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  *(undefined2 *)(iVar4 + 0x2a) = 0;
  *(undefined2 *)(iVar4 + 0x28) = 0;
  return;
}


