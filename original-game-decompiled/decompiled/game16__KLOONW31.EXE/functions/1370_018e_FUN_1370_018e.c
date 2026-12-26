
/* ==== FUN_1370_018e @ 1370:018e ==== 
 * signature: undefined2 __cdecl16far FUN_1370_018e(void)
 * body: 1370:018e-1370:0283
 */

undefined2 __cdecl16far FUN_1370_018e(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  bool bVar6;
  undefined4 uVar7;
  
  uVar5 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  FUN_1220_0540(0,*(undefined4 *)((int)DAT_1628_0fce + 0x1b2),*(int *)((int)DAT_1628_0fce + 0x8a));
  uVar5 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  FUN_1220_042c(0x100,CONCAT22(uVar5,(int)DAT_1628_0fce + 0x8c),*(int *)((int)DAT_1628_0fce + 0x8a))
  ;
  iVar2 = (int)DAT_1628_0fce;
  uVar5 = DAT_1628_0fce._2_2_;
  puVar3 = (undefined4 *)((int)DAT_1628_0fce + 0x8c);
  *puVar3 = *(undefined4 *)((int)DAT_1628_0fce + 0x198);
  FUN_1148_190e((undefined1 *)puVar3,uVar5);
  *(long *)(iVar2 + 0x90) = *(long *)((int)DAT_1628_0fce + 0x198) + DAT_1628_27f4;
  FUN_1148_190e((undefined1 *)(iVar2 + 0x90),uVar5);
  *(long *)(iVar2 + 0x94) = DAT_1628_27f4;
  FUN_1148_190e((undefined1 *)(iVar2 + 0x94),uVar5);
  bVar6 = CARRY2(DAT_1628_27fa + DAT_1628_27f8,DAT_1628_27fc);
  uVar4 = DAT_1628_27fa + DAT_1628_27f8 + DAT_1628_27fc;
  iVar1 = ((int)DAT_1628_27fa >> 0xf) + ((int)DAT_1628_27f8 >> 0xf) +
          (uint)CARRY2(DAT_1628_27fa,DAT_1628_27f8) + DAT_1628_27fe;
  *(int *)(iVar2 + 0x98) = uVar4 + 0x1c;
  *(int *)(iVar2 + 0x9a) = iVar1 + (uint)bVar6 + (uint)(0xffe3 < uVar4);
  FUN_1148_190e((undefined1 *)(iVar2 + 0x98),uVar5);
  FUN_1220_0540(0,*(undefined4 *)((int)DAT_1628_0fce + 0x1b2),DAT_1628_280e);
  uVar7 = FUN_15e8_050c(0x100,CONCAT22((int)((ulong)DAT_1628_0fce >> 0x10),(int)DAT_1628_0fce + 0x8c
                                      ),DAT_1628_280e);
  return (int)uVar7;
}


