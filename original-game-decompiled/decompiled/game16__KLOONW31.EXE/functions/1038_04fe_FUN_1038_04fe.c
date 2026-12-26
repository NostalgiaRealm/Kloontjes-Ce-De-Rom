
/* ==== FUN_1038_04fe @ 1038:04fe ==== 
 * signature: undefined __stdcall16far FUN_1038_04fe(undefined4 * param_1)
 * body: 1038:04fe-1038:057e
 */

void __stdcall16far FUN_1038_04fe(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int in_DX;
  int extraout_DX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  uVar4 = FUN_1010_03a0();
  local_6 = CONCAT22(in_DX,uVar4);
  if ((DAT_1628_10ae._2_2_ <= in_DX) &&
     ((DAT_1628_10ae._2_2_ < in_DX || ((uint)DAT_1628_10ae < uVar4)))) {
    FUN_1130_0d46();
    DAT_1628_10ae = local_6 + 300;
  }
  puVar6 = (undefined4 *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1038_04a4(0,0,(long)param_1 << 0x10,CONCAT22(0xffff,uVar8));
  if (DAT_1628_10a4 != 0) {
    iVar5 = extraout_DX;
    uVar4 = FUN_1010_03a0();
    uVar3 = DAT_1628_1fb8;
    DAT_1628_2860 = uVar4 + (uint)DAT_1628_10a4;
    DAT_1628_2862 = iVar5 + DAT_1628_10a4._2_2_ + (uint)CARRY2(uVar4,(uint)DAT_1628_10a4);
    puVar7 = (undefined4 *)0xea04;
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  return;
}


