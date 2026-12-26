
/* ==== FUN_100023b0 @ 100023b0 ==== 
 * signature: undefined4 __stdcall FUN_100023b0(int param_1)
 * body: 100023b0-10002f66
 */

undefined4 FUN_100023b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *piStack_ac;
  int **ppiStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int **ppiStack_9c;
  int *piStack_98;
  int *piStack_94;
  int **ppiStack_90;
  int *piStack_8c;
  int *piStack_88;
  int **ppiStack_84;
  int *piStack_80;
  int *piStack_7c;
  int **ppiStack_78;
  int *piStack_74;
  int *piStack_70;
  int **ppiStack_6c;
  int *piStack_68;
  int *piStack_64;
  int **ppiStack_60;
  int *piStack_5c;
  int *piStack_58;
  int **ppiStack_54;
  int *piStack_50;
  int *piStack_4c;
  int **ppiStack_48;
  int *piStack_44;
  int *piStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  int *piStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined *puStack_1c;
  int iStack_18;
  
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iStack_18 = param_1 + 0x18;
  puStack_1c = &DAT_100101b0;
  iStack_24 = 0x100023ef;
  puStack_20 = puVar3;
  iVar5 = (**(code **)*puVar3)();
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  iStack_24 = param_1 + 0x18;
  piStack_28 = (int *)&DAT_100101b0;
  iStack_30 = 0x10002418;
  puStack_2c = puVar3;
  iVar5 = (**(code **)*puVar3)();
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  piStack_38 = *(int **)(param_1 + 0x18);
  iStack_30 = param_1 + 0x54;
  piStack_34 = (int *)s_scriptStyles_10012244;
  ppiStack_3c = (int **)0x10002444;
  iVar5 = (**(code **)(*piStack_38 + 0x20))();
  bVar6 = iVar5 == 0;
  if (bVar6) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x58);
    piStack_40 = (int *)s_moaTEStyles_10012234;
    ppiStack_48 = (int **)0x10002462;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar7 = iVar5 == 0;
  if (bVar7 && bVar6) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x5c);
    piStack_40 = (int *)&DAT_1001222c;
    ppiStack_48 = (int **)0x10002480;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar8 = iVar5 == 0;
  if (bVar8 && (bVar7 && bVar6)) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x60);
    piStack_40 = (int *)s_palette_10012220;
    ppiStack_48 = (int **)0x1000249e;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar9 = iVar5 == 0;
  if (bVar9 && (bVar8 && (bVar7 && bVar6))) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 100);
    piStack_40 = (int *)s_winPalette_10012210;
    ppiStack_48 = (int **)0x100024bc;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar10 = iVar5 == 0;
  if (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6)))) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = &piStack_28;
    piStack_40 = (int *)s_styles_10012208;
    ppiStack_48 = (int **)0x100024db;
    iVar5 = (**(code **)(*piStack_44 + 0x20))();
  }
  bVar11 = iVar5 == 0;
  bVar4 = bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6))));
  if (bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6))))) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 200);
    piStack_40 = piStack_28;
    ppiStack_48 = (int **)0x100024fc;
    iVar5 = (**(code **)(*piStack_44 + 0x5c))();
    bVar4 = iVar5 == 0 && bVar4;
    if (iVar5 == 0 && (bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && bVar6)))))) {
      piStack_44 = *(int **)(param_1 + 0x18);
      ppiStack_3c = &piStack_28;
      piStack_40 = (int *)&DAT_10012200;
      ppiStack_48 = (int **)0x1000251b;
      iVar5 = (**(code **)(*piStack_44 + 0x20))();
    }
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_44 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 0x88);
    *(int **)(param_1 + 0x68) = piStack_28;
    piStack_40 = piStack_28;
    ppiStack_48 = (int **)0x10002543;
    iVar5 = (**(code **)(*piStack_44 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_40 = *(int **)(param_1 + 0x18);
    ppiStack_3c = (int **)(param_1 + 200);
    piStack_44 = (int *)0x1000255d;
    (**(code **)(*piStack_40 + 0x30))();
  }
  if (bVar4) {
    piStack_50 = *(int **)(param_1 + 0x18);
    ppiStack_48 = &piStack_34;
    piStack_4c = (int *)s_italic_100121f8;
    ppiStack_54 = (int **)0x10002574;
    iVar5 = (**(code **)(*piStack_50 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_50 = *(int **)(param_1 + 0x18);
    ppiStack_48 = (int **)(param_1 + 0x90);
    *(int **)(param_1 + 0x6c) = piStack_34;
    piStack_4c = piStack_34;
    ppiStack_54 = (int **)0x1000259c;
    iVar5 = (**(code **)(*piStack_50 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_4c = *(int **)(param_1 + 0x18);
    ppiStack_48 = (int **)(param_1 + 0x88);
    piStack_50 = (int *)0x100025b6;
    (**(code **)(*piStack_4c + 0x30))();
    ppiStack_54 = *(int ***)(param_1 + 0x18);
    piStack_50 = (int *)(param_1 + 200);
    piStack_58 = (int *)0x100025c6;
    (**(code **)((int)*ppiStack_54 + 0x30))();
  }
  if (bVar4) {
    piStack_5c = *(int **)(param_1 + 0x18);
    ppiStack_54 = &piStack_40;
    piStack_58 = (int *)s_underline_100121ec;
    ppiStack_60 = (int **)0x100025dd;
    iVar5 = (**(code **)(*piStack_5c + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_5c = *(int **)(param_1 + 0x18);
    ppiStack_54 = (int **)(param_1 + 0x98);
    *(int **)(param_1 + 0x70) = piStack_40;
    piStack_58 = piStack_40;
    ppiStack_60 = (int **)0x10002605;
    iVar5 = (**(code **)(*piStack_5c + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_58 = *(int **)(param_1 + 0x18);
    ppiStack_54 = (int **)(param_1 + 0x90);
    piStack_5c = (int *)0x1000261f;
    (**(code **)(*piStack_58 + 0x30))();
    ppiStack_60 = *(int ***)(param_1 + 0x18);
    piStack_5c = (int *)(param_1 + 0x88);
    piStack_64 = (int *)0x1000262f;
    (**(code **)((int)*ppiStack_60 + 0x30))();
    piStack_68 = *(int **)(param_1 + 0x18);
    piStack_64 = (int *)(param_1 + 200);
    ppiStack_6c = (int **)0x1000263f;
    (**(code **)(*piStack_68 + 0x30))();
  }
  if (bVar4) {
    piStack_68 = *(int **)(param_1 + 0x18);
    ppiStack_60 = &piStack_4c;
    piStack_64 = (int *)s_outline_100121e0;
    ppiStack_6c = (int **)0x10002656;
    iVar5 = (**(code **)(*piStack_68 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_68 = *(int **)(param_1 + 0x18);
    ppiStack_60 = (int **)(param_1 + 0xa0);
    *(int **)(param_1 + 0x74) = piStack_4c;
    piStack_64 = piStack_4c;
    ppiStack_6c = (int **)0x1000267e;
    iVar5 = (**(code **)(*piStack_68 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_64 = *(int **)(param_1 + 0x18);
    ppiStack_60 = (int **)(param_1 + 0x98);
    piStack_68 = (int *)0x10002698;
    (**(code **)(*piStack_64 + 0x30))();
    ppiStack_6c = *(int ***)(param_1 + 0x18);
    piStack_68 = (int *)(param_1 + 0x90);
    piStack_70 = (int *)0x100026a8;
    (**(code **)((int)*ppiStack_6c + 0x30))();
    piStack_74 = *(int **)(param_1 + 0x18);
    piStack_70 = (int *)(param_1 + 0x88);
    ppiStack_78 = (int **)0x100026b8;
    (**(code **)(*piStack_74 + 0x30))();
    piStack_7c = *(int **)(param_1 + 0x18);
    ppiStack_78 = (int **)(param_1 + 200);
    piStack_80 = (int *)0x100026c8;
    (**(code **)(*piStack_7c + 0x30))();
  }
  if (bVar4) {
    piStack_74 = *(int **)(param_1 + 0x18);
    ppiStack_6c = &piStack_58;
    piStack_70 = (int *)s_shadow_100121d8;
    ppiStack_78 = (int **)0x100026df;
    iVar5 = (**(code **)(*piStack_74 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_74 = *(int **)(param_1 + 0x18);
    ppiStack_6c = (int **)(param_1 + 0xa8);
    *(int **)(param_1 + 0x78) = piStack_58;
    piStack_70 = piStack_58;
    ppiStack_78 = (int **)0x10002707;
    iVar5 = (**(code **)(*piStack_74 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_70 = *(int **)(param_1 + 0x18);
    ppiStack_6c = (int **)(param_1 + 0xa0);
    piStack_74 = (int *)0x10002721;
    (**(code **)(*piStack_70 + 0x30))();
    ppiStack_78 = *(int ***)(param_1 + 0x18);
    piStack_74 = (int *)(param_1 + 0x98);
    piStack_7c = (int *)0x10002731;
    (**(code **)((int)*ppiStack_78 + 0x30))();
    piStack_80 = *(int **)(param_1 + 0x18);
    piStack_7c = (int *)(param_1 + 0x90);
    ppiStack_84 = (int **)0x10002741;
    (**(code **)(*piStack_80 + 0x30))();
    piStack_88 = *(int **)(param_1 + 0x18);
    ppiStack_84 = (int **)(param_1 + 0x88);
    piStack_8c = (int *)0x10002751;
    (**(code **)(*piStack_88 + 0x30))();
    ppiStack_90 = *(int ***)(param_1 + 0x18);
    piStack_8c = (int *)(param_1 + 200);
    piStack_94 = (int *)0x10002761;
    (**(code **)((int)*ppiStack_90 + 0x30))();
  }
  if (bVar4) {
    piStack_80 = *(int **)(param_1 + 0x18);
    ppiStack_78 = &piStack_64;
    piStack_7c = (int *)s_condense_100121cc;
    ppiStack_84 = (int **)0x10002778;
    iVar5 = (**(code **)(*piStack_80 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_80 = *(int **)(param_1 + 0x18);
    ppiStack_78 = (int **)(param_1 + 0xb0);
    *(int **)(param_1 + 0x7c) = piStack_64;
    piStack_7c = piStack_64;
    ppiStack_84 = (int **)0x100027a0;
    iVar5 = (**(code **)(*piStack_80 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_7c = *(int **)(param_1 + 0x18);
    ppiStack_78 = (int **)(param_1 + 0xa8);
    piStack_80 = (int *)0x100027ba;
    (**(code **)(*piStack_7c + 0x30))();
    ppiStack_84 = *(int ***)(param_1 + 0x18);
    piStack_80 = (int *)(param_1 + 0xa0);
    piStack_88 = (int *)0x100027ca;
    (**(code **)((int)*ppiStack_84 + 0x30))();
    piStack_8c = *(int **)(param_1 + 0x18);
    piStack_88 = (int *)(param_1 + 0x98);
    ppiStack_90 = (int **)0x100027da;
    (**(code **)(*piStack_8c + 0x30))();
    piStack_94 = *(int **)(param_1 + 0x18);
    ppiStack_90 = (int **)(param_1 + 0x90);
    piStack_98 = (int *)0x100027ea;
    (**(code **)(*piStack_94 + 0x30))();
    ppiStack_9c = *(int ***)(param_1 + 0x18);
    piStack_98 = (int *)(param_1 + 0x88);
    piStack_a0 = (int *)0x100027fa;
    (**(code **)((int)*ppiStack_9c + 0x30))();
    piStack_a4 = *(int **)(param_1 + 0x18);
    piStack_a0 = (int *)(param_1 + 200);
    ppiStack_a8 = (int **)0x1000280a;
    (**(code **)(*piStack_a4 + 0x30))();
  }
  if (bVar4) {
    piStack_8c = *(int **)(param_1 + 0x18);
    ppiStack_84 = &piStack_70;
    piStack_88 = (int *)s_extend_100121c4;
    ppiStack_90 = (int **)0x10002821;
    iVar5 = (**(code **)(*piStack_8c + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_8c = *(int **)(param_1 + 0x18);
    ppiStack_84 = (int **)(param_1 + 0xb8);
    *(int **)(param_1 + 0x80) = piStack_70;
    piStack_88 = piStack_70;
    ppiStack_90 = (int **)0x1000284c;
    iVar5 = (**(code **)(*piStack_8c + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_88 = *(int **)(param_1 + 0x18);
    ppiStack_84 = (int **)(param_1 + 0xb0);
    piStack_8c = (int *)0x10002866;
    (**(code **)(*piStack_88 + 0x30))();
    ppiStack_90 = *(int ***)(param_1 + 0x18);
    piStack_8c = (int *)(param_1 + 0xa8);
    piStack_94 = (int *)0x10002876;
    (**(code **)((int)*ppiStack_90 + 0x30))();
    piStack_98 = *(int **)(param_1 + 0x18);
    piStack_94 = (int *)(param_1 + 0xa0);
    ppiStack_9c = (int **)0x10002886;
    (**(code **)(*piStack_98 + 0x30))();
    piStack_a0 = *(int **)(param_1 + 0x18);
    ppiStack_9c = (int **)(param_1 + 0x98);
    piStack_a4 = (int *)0x10002896;
    (**(code **)(*piStack_a0 + 0x30))();
    ppiStack_a8 = *(int ***)(param_1 + 0x18);
    piStack_a4 = (int *)(param_1 + 0x90);
    piStack_ac = (int *)0x100028a6;
    (**(code **)((int)*ppiStack_a8 + 0x30))();
    piStack_ac = (int *)(param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18));
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    piStack_98 = *(int **)(param_1 + 0x18);
    ppiStack_90 = &piStack_7c;
    piStack_94 = (int *)s_color_100121bc;
    ppiStack_9c = (int **)0x100028dd;
    iVar5 = (**(code **)(*piStack_98 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_98 = *(int **)(param_1 + 0x18);
    ppiStack_90 = (int **)(param_1 + 0xd0);
    piStack_94 = piStack_7c;
    ppiStack_9c = (int **)0x100028fe;
    iVar5 = (**(code **)(*piStack_98 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_94 = *(int **)(param_1 + 0x18);
    ppiStack_90 = (int **)(param_1 + 0xb8);
    piStack_98 = (int *)0x1000291f;
    (**(code **)(*piStack_94 + 0x30))();
    ppiStack_9c = *(int ***)(param_1 + 0x18);
    piStack_98 = (int *)(param_1 + 0xb0);
    piStack_a0 = (int *)0x1000292f;
    (**(code **)((int)*ppiStack_9c + 0x30))();
    piStack_a4 = *(int **)(param_1 + 0x18);
    piStack_a0 = (int *)(param_1 + 0xa8);
    ppiStack_a8 = (int **)0x1000293f;
    (**(code **)(*piStack_a4 + 0x30))();
    piStack_ac = *(int **)(param_1 + 0x18);
    ppiStack_a8 = (int **)(param_1 + 0xa0);
    (**(code **)(*piStack_ac + 0x30))();
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    piStack_a4 = *(int **)(param_1 + 0x18);
    ppiStack_9c = &piStack_88;
    piStack_a0 = (int *)&DAT_100121b4;
    ppiStack_a8 = (int **)0x100029a6;
    iVar5 = (**(code **)(*piStack_a4 + 0x20))();
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    piStack_a4 = *(int **)(param_1 + 0x18);
    ppiStack_9c = (int **)(param_1 + 0xd8);
    piStack_a0 = piStack_88;
    ppiStack_a8 = (int **)0x100029c7;
    iVar5 = (**(code **)(*piStack_a4 + 0x5c))();
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_a0 = *(int **)(param_1 + 0x18);
    ppiStack_9c = (int **)(param_1 + 0xd0);
    piStack_a4 = (int *)0x100029e8;
    (**(code **)(*piStack_a0 + 0x30))();
    ppiStack_a8 = *(int ***)(param_1 + 0x18);
    piStack_a4 = (int *)(param_1 + 0xb8);
    piStack_ac = (int *)0x100029f8;
    (**(code **)((int)*ppiStack_a8 + 0x30))();
    piStack_ac = (int *)(param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18));
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    ppiStack_a8 = &piStack_94;
    piStack_ac = (int *)&DAT_100121ac;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(int **)(param_1 + 0x18));
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    ppiStack_a8 = (int **)(param_1 + 0xe0);
    piStack_ac = piStack_94;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))(*(int **)(param_1 + 0x18));
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    piStack_ac = *(int **)(param_1 + 0x18);
    ppiStack_a8 = (int **)(param_1 + 0xd8);
    (**(code **)(*piStack_ac + 0x30))();
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),s_characterRuns_1001219c,&piStack_a0);
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
                      (*(int **)(param_1 + 0x18),piStack_a0,param_1 + 0xe8);
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (bVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),s_plain_10012194,&piStack_ac);
  }
  if (iVar5 != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    *(int **)(param_1 + 0x84) = piStack_ac;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
                      (*(int **)(param_1 + 0x18),piStack_ac,param_1 + 0xc0);
    if (iVar5 != 0) {
      bVar4 = false;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  if (!bVar4) {
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10010480,param_1 + 0x24);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10010490,param_1 + 0x28);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10010070,puVar1);
  if (iVar5 != 0) {
    *puVar1 = 0;
    (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  puVar2 = (undefined4 *)(param_1 + 0x34);
  iVar5 = (**(code **)*puVar3)(puVar3,&DAT_100101c0,puVar2);
  if (iVar5 == 0) {
    iVar5 = (**(code **)*puVar3)(puVar3,&DAT_100104a0,param_1 + 0x38);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
    *puVar2 = 0;
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    *puVar1 = 0;
    (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_10003260(param_1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0x80040004;
  }
  *puVar2 = 0;
  (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
  *puVar1 = 0;
  (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_10003260(param_1);
  (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0x80040004;
}


