
/* ==== FUN_1308_012a @ 1308:012a ==== 
 * signature: uint * __stdcall16far FUN_1308_012a(undefined4 * param_1)
 * body: 1308:012a-1308:0176;1308:0178-1308:03c7
 */

uint * __stdcall16far FUN_1308_012a(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_e;
  code *local_a;
  code *local_8;
  undefined2 *local_6;
  
  lVar4 = *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
  if (lVar4 == 0) {
    pcVar5 = (code *)0x3c8;
    local_8 = (code *)0x1308;
  }
  else {
    uVar11 = (undefined2)((ulong)lVar4 >> 0x10);
    pcVar5 = (code *)*(undefined2 *)((int)lVar4 + 0x30);
    local_8 = (code *)*(undefined2 *)((int)lVar4 + 0x32);
  }
  local_e = FUN_1130_05c4(10);
  if (local_e == (uint *)0x0) {
    local_e._0_2_ = (uint *)0x0;
    local_e._2_2_ = 0;
  }
  else {
    local_6 = *(undefined2 **)local_e;
    uVar11 = (undefined2)((ulong)local_6 >> 0x10);
    *local_6 = 10;
    *(undefined4 *)((undefined2 *)local_6 + 1) = *param_1;
    *(undefined4 *)((undefined2 *)local_6 + 3) = ((undefined4 *)param_1)[1];
    local_a = pcVar5;
    FUN_11a8_01ee(10,(undefined1 *)local_6);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) = local_e;
    FUN_1248_0d9c((byte *)0x0,0,0);
    local_10 = 0x11;
    FUN_1148_18e4((undefined1 *)&local_10,unaff_SS);
    (*local_a)((undefined2 *)&DAT_1628_1148,2,&local_10);
    local_10 = 0x2ff;
    FUN_1148_18e4((undefined1 *)&local_10,unaff_SS);
    (*local_a)((undefined2 *)&DAT_1628_1148,2,&local_10);
    local_10 = 0xc00;
    FUN_1148_18e4((undefined1 *)&local_10,unaff_SS);
    (*local_a)();
    local_28 = 0xffffffff;
    local_22 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
    local_24 = 0;
    local_1e = *(undefined2 *)param_1;
    local_20 = 0;
    local_1a = *(undefined2 *)((int)(undefined4 *)param_1 + 6);
    local_1c = 0;
    local_16 = *(undefined2 *)((undefined4 *)param_1 + 1);
    local_18 = 0;
    local_14 = 0;
    FUN_1148_1bf2(0x18,(undefined1 *)CONCAT22(unaff_SS,&local_28));
    (*local_a)((undefined2 *)&DAT_1628_1148,0x18,&local_28);
    FUN_1308_0000();
    *(undefined2 *)0xfac2 = 1;
    FUN_1368_0856(1,1,(undefined2 *)0xfaca,(uint *)&UINT_1628_1620);
    uVar11 = *(undefined2 *)&DAT_1628_1c6e;
    uVar1 = *(undefined4 *)0xfaca;
    *(undefined4 *)0xface = uVar1;
    *(undefined4 *)0xfaa8 = uVar1;
    *(undefined2 *)0xfaac = 8;
    puVar9 = (undefined4 *)0xfa88;
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0xffffffff;
    }
    puVar10 = (undefined2 *)0xfa90;
    for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar2 = 0xffff;
    }
    uVar8 = extraout_DX;
    uVar6 = FUN_10f0_0226();
    uVar11 = *(undefined2 *)&DAT_1628_1c6e;
    *(undefined2 *)0xfa9c = uVar6;
    *(undefined2 *)0xfa9e = uVar8;
    **(undefined2 **)*(undefined4 *)0xfa9c = 0;
    uVar1 = *(undefined4 *)*(undefined4 *)0xfa9c;
    puVar9 = (undefined4 *)((int)uVar1 + 0x14);
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0xffffffff;
    }
    uVar6 = FUN_10f0_0226();
    uVar11 = *(undefined2 *)&DAT_1628_1c6e;
    *(undefined2 *)0xfa98 = uVar6;
    *(undefined2 *)0xfa9a = uVar8;
    **(undefined2 **)*(undefined4 *)0xfa98 = 0;
    uVar1 = *(undefined4 *)*(undefined4 *)0xfa98;
    puVar9 = (undefined4 *)((int)uVar1 + 0x14);
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0;
    }
    uVar6 = FUN_10f0_0226();
    uVar11 = *(undefined2 *)&DAT_1628_1c6e;
    *(undefined2 *)0xfaa0 = uVar6;
    *(undefined2 *)0xfaa2 = uVar8;
    **(undefined2 **)*(undefined4 *)0xfaa0 = 0;
    uVar1 = *(undefined4 *)*(undefined4 *)0xfaa0;
    puVar9 = (undefined4 *)((int)uVar1 + 0x14);
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0xffffffff;
    }
    uVar11 = *(undefined2 *)&DAT_1628_1c6e;
    *(undefined4 *)0xfaba = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x10);
    *(undefined4 *)0xfada = 0x21;
    *(undefined2 *)0xfade = 0x1e;
    *(undefined2 *)0xfae0 = 0;
    puVar10 = (undefined2 *)0xfae2;
    for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar2 = 0;
    }
    puVar10 = (undefined2 *)0xfae8;
    for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar2 = 0xffff;
    }
    *(undefined2 *)0xfad8 = 0x8000;
    FUN_1308_09d6();
    FUN_1368_0142();
  }
  return (uint *)CONCAT22(local_e._2_2_,(uint *)local_e);
}


