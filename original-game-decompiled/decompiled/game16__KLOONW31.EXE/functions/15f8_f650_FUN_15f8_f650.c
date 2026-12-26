
/* ==== FUN_15f8_f650 @ 15f8:f650 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_f650(ulong param_1, undefined4 param_2)
 * body: 15f8:f650-15f8:f6b4;15f8:f6b6-15f8:f7c9
 */

undefined2 __stdcall16far FUN_15f8_f650(ulong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool local_8;
  char local_7;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined4 *)*(undefined2 *)((int)param_2 + 4);
  uVar7 = *(undefined2 *)((int)param_2 + 6);
  local_8 = true;
  if (0x808 < (long)param_1) {
    param_1 = 0x808;
  }
  if ((long)param_1 < 1) {
    iVar6 = 0;
  }
  else {
    if (*(ulong *)((int)*puVar1 + 6) == param_1) goto LAB_15f8_f7c1;
    iVar6 = (int)((long)param_1 / 8) + -2;
  }
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(uVar7,puVar1));
  FUN_1218_060c(param_1,(undefined4 *)((int)*puVar1 + 10),(int)((ulong)*puVar1 >> 0x10));
  iVar5 = FUN_1088_020c();
  FUN_1218_060c(param_1,(undefined4 *)((int)*puVar1 + 0xe),(int)((ulong)*puVar1 >> 0x10));
  if ((iVar5 == 0) && (iVar5 = FUN_1088_020c(), iVar5 == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  FUN_1218_060c(param_1,(undefined4 *)((int)*puVar1 + 0x12),(int)((ulong)*puVar1 >> 0x10));
  if ((bVar4) || (iVar5 = FUN_1088_020c(), iVar5 != 0)) {
    local_7 = '\x01';
  }
  else {
    local_7 = '\0';
  }
  FUN_1010_0404();
  if (local_7 != '\0') {
    iVar6 = 0;
    param_1 = 0;
  }
  local_8 = local_7 == '\0';
  uVar2 = *puVar1;
  uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar5 = (int)uVar2;
  *(ulong *)(iVar5 + 6) = param_1;
  *(int *)(iVar5 + 4) = iVar6;
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*puVar1 + 0xe);
  *(int *)((int)uVar3 + 6) = iVar6;
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*puVar1 + 10);
  *(int *)((int)uVar3 + 6) = iVar6;
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*puVar1 + 0x12);
  *(int *)((int)uVar3 + 6) = iVar6;
  param_1 = (ulong)CONCAT11((char)((ulong)uVar2 >> 0x18),local_7);
  *(char *)(iVar5 + 0x18) = local_7;
LAB_15f8_f7c1:
  return (int)CONCAT31((int3)(param_1 >> 8),local_8);
}


