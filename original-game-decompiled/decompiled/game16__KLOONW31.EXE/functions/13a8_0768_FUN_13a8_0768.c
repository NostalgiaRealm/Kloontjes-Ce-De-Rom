
/* ==== FUN_13a8_0768 @ 13a8:0768 ==== 
 * signature: undefined2 __stdcall16far FUN_13a8_0768(int param_1, undefined4 param_2)
 * body: 13a8:0768-13a8:078e;13a8:0790-13a8:07f7
 */

undefined2 __stdcall16far FUN_13a8_0768(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar6 = param_1 * 0x14 + (int)param_2;
  if (*(char *)(iVar6 + 0x552d) == '\n') {
    puVar5 = (undefined4 *)*(undefined2 *)(iVar6 + 0x5522);
    local_4 = *(uint *)(iVar6 + 0x5524);
  }
  else {
    puVar5 = (undefined4 *)0x0;
    local_4 = 0;
  }
  if (((local_4 | (uint)puVar5) != 0) &&
     ((*(char *)((int)*puVar5 + 9) == '\0' || (*(char *)((int)*puVar5 + 10) == '\0')))) {
    uVar4 = local_4;
    cVar2 = FUN_15d0_425c();
    if (cVar2 != '\0') {
      puVar8 = puVar5;
      uVar9 = local_4;
      uVar3 = FUN_15d0_4270();
      uVar7 = (undefined2)((ulong)*puVar5 >> 0x10);
      iVar6 = (int)*puVar5;
      puVar1 = (uint *)(iVar6 + 0x16);
      FUN_15c0_1574(CONCAT22((uVar4 - *(int *)(iVar6 + 0x18)) - (uint)(uVar3 < *puVar1),
                             uVar3 - *puVar1),puVar8,uVar9);
    }
    uVar7 = FUN_15c0_1e80(puVar5,local_4);
    return uVar7;
  }
  return CONCAT11((char)((local_4 | (uint)puVar5) >> 8),1);
}


