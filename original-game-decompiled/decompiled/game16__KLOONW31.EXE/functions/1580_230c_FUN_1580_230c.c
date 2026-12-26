
/* ==== FUN_1580_230c @ 1580:230c ==== 
 * signature: undefined __cdecl16far FUN_1580_230c(undefined4 param_1)
 * body: 1580:230c-1580:235c;1580:235e-1580:2399
 */

void __cdecl16far FUN_1580_230c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int local_8;
  undefined4 local_6;
  
  local_6 = (undefined4 *)0x0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar5 = (undefined4 *)*(int *)(iVar4 + 0x28);
  local_8 = *(int *)(iVar4 + 0x2a);
  if (*(int *)(iVar4 + 0x2a) != 0 || (undefined4 *)*(int *)(iVar4 + 0x28) != (undefined4 *)0x0) {
    do {
      puVar1 = *(undefined4 **)(puVar5 + 4);
      iVar2 = *(int *)((int)puVar5 + 0x12);
      if (*(int *)((int)puVar5 + 0x32) == 0 && *(int *)(puVar5 + 0xc) == 0) {
        if (local_6._2_2_ == 0 && (undefined4 *)local_6 == (undefined4 *)0x0) {
          *(int *)(iVar4 + 0x28) = (int)puVar1;
          *(int *)(iVar4 + 0x2a) = iVar2;
        }
        else {
          *(undefined4 **)((undefined4 *)local_6 + 4) = puVar1;
          *(int *)((int)(undefined4 *)local_6 + 0x12) = iVar2;
        }
        *(undefined2 *)((int)puVar5 + 0x12) = 0;
        *(undefined2 *)(puVar5 + 4) = 0;
        puVar3 = (undefined2 *)((int)*puVar5 + 8);
        (*(code *)*puVar3)();
      }
      else {
        local_6 = (undefined4 *)CONCAT22(local_8,puVar5);
      }
      puVar5 = puVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  return;
}


