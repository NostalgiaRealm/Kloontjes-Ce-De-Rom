
/* ==== FUN_15c0_5ce6 @ 15c0:5ce6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_5ce6(undefined4 * param_1)
 * body: 15c0:5ce6-15c0:5d95
 */

void __stdcall16far FUN_15c0_5ce6(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  
  puVar4 = (undefined1 *)*param_1;
  uVar8 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar6 = (undefined1 *)puVar4;
  uVar3 = *(undefined4 *)(puVar6 + 4);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  uVar1 = *(undefined4 *)(*(int *)(puVar7 + 3) + 0x26);
  uVar2 = *(undefined4 *)(*(int *)(puVar7 + 3) + 0x2a);
  *puVar4 = 0x10;
  *(undefined4 *)(puVar6 + 4) = uVar3;
  bVar5 = DAT_1628_26fc;
  if (DAT_1628_26fe == 2) {
    bVar5 = DAT_1628_26fc | 0x40;
  }
  puVar6[1] = bVar5;
  puVar6[2] = 0xff;
  puVar6[3] = 0;
  *(undefined4 *)(puVar6 + 0xc) = *(undefined4 *)0x4604;
  local_c = (int)((ulong)uVar2 >> 0x10);
  local_10 = (int)((ulong)uVar1 >> 0x10);
  *(int *)(puVar6 + 0x12) = local_c - local_10;
  local_e = (int)uVar2;
  local_12 = (int)uVar1;
  *(int *)(puVar6 + 0x10) = local_e - local_12;
  *(undefined2 *)(puVar7 + 2) = 0x4604;
  *(undefined2 *)((int)puVar7 + 10) = (uint *)&UINT_1628_1620;
  FUN_15c0_5ae8(param_1);
  return;
}


