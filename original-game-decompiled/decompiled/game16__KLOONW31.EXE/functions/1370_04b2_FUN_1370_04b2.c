
/* ==== FUN_1370_04b2 @ 1370:04b2 ==== 
 * signature: undefined2 __cdecl16far FUN_1370_04b2(void)
 * body: 1370:04b2-1370:05c0
 */

undefined2 __cdecl16far FUN_1370_04b2(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 uVar6;
  undefined2 local_14;
  int local_12;
  int local_10 [2];
  undefined2 local_c;
  long *local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  iVar3 = (int)DAT_1628_0fce;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x1aa);
  local_4 = *(undefined2 *)(iVar3 + 0x1ac);
  *puVar1 = *(undefined4 *)(iVar3 + 0x198);
  FUN_1148_190e((undefined1 *)puVar1,local_4);
  puVar1[1] = *(long *)((int)DAT_1628_0fce + 0x198) + DAT_1628_27f4;
  local_c = local_4;
  FUN_1148_190e((undefined1 *)(puVar1 + 1),local_4);
  local_a = puVar1 + 2;
  *local_a = DAT_1628_27f4;
  local_8 = local_4;
  FUN_1148_190e((undefined1 *)local_a,local_4);
  bVar5 = CARRY2(DAT_1628_27fa + DAT_1628_27f8,DAT_1628_27fc);
  uVar2 = DAT_1628_27fa + DAT_1628_27f8 + DAT_1628_27fc;
  iVar3 = ((int)DAT_1628_27fa >> 0xf) + ((int)DAT_1628_27f8 >> 0xf) +
          (uint)CARRY2(DAT_1628_27fa,DAT_1628_27f8) + DAT_1628_27fe;
  *(uint *)(puVar1 + 3) = uVar2 + 0x1c;
  *(int *)((int)puVar1 + 0xe) = iVar3 + (uint)bVar5 + (uint)(0xffe3 < uVar2);
  FUN_1148_190e((undefined1 *)(puVar1 + 3),local_4);
  FUN_15e8_050c(0x18,*(undefined4 *)((int)DAT_1628_0fce + 0x1aa),DAT_1628_280e);
  local_14 = *(undefined2 *)((int)DAT_1628_0fce + 0x1ae);
  FUN_1148_18e4((undefined1 *)&local_14,unaff_SS);
  local_12 = DAT_1628_27fa + DAT_1628_27f8 + 0x1c;
  FUN_1148_18e4((undefined1 *)&local_12,unaff_SS);
  local_10[0] = DAT_1628_2800 + -1;
  FUN_1148_18e4((undefined1 *)local_10,unaff_SS);
  uVar6 = FUN_15e8_050c(6,(undefined2 *)CONCAT22(unaff_SS,&local_14),DAT_1628_280e);
  DAT_1628_2806 = DAT_1628_2806 + 0x1e;
  return (int)uVar6;
}


