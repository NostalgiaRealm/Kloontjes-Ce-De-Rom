
/* ==== FUN_15d0_cd86 @ 15d0:cd86 ==== 
 * signature: undefined __stdcall16far FUN_15d0_cd86(char param_1, ulong * param_2, undefined2 param_3, ulong * param_4, int param_5)
 * body: 15d0:cd86-15d0:ce48;15d0:ce4a-15d0:cf82;15d0:cf84-15d0:d034;15d0:d036-15d0:d0a6
 */

void __stdcall16far
FUN_15d0_cd86(char param_1,ulong *param_2,undefined2 param_3,ulong *param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 uVar5;
  ulong *puVar6;
  uint uVar7;
  long *plVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar11;
  int iVar12;
  undefined2 unaff_SS;
  bool bVar13;
  longdouble lVar14;
  longdouble lVar15;
  undefined4 *puVar16;
  long *plVar17;
  undefined4 local_40;
  int local_3c [4];
  undefined4 local_34 [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  long local_1c;
  int local_18;
  int iStack_16;
  ulong *local_14;
  undefined2 local_12;
  uint local_10;
  undefined1 local_e;
  char local_d;
  undefined4 local_c;
  int local_8;
  int local_6;
  uint uStack_4;
  
  local_e = *(undefined1 *)0x7814;
  *(undefined1 *)0x7814 = 0;
  local_d = param_1;
  FUN_1368_0856((int)*param_2 - (int)*param_4,
                *(int *)((int)param_2 + 2) - *(int *)((int)(ulong *)param_4 + 2),&local_18,unaff_SS)
  ;
  local_40 = (undefined4 *)CONCAT22(DAT_1628_1c58,(undefined4 *)0x4660);
  FUN_1078_0000(param_5,(undefined4 *)*(undefined4 *)0x4660);
  uVar10 = extraout_DX;
  if (*(char *)0x784e != '\0') {
    plVar8 = (long *)FUN_1018_0674(&local_6,(undefined4 *)
                                            CONCAT22((int)((ulong)*local_40 >> 0x10),
                                                     (undefined4 *)((int)*local_40 + 12000)));
    local_20 = *plVar8;
    local_1c = local_20;
    FUN_12d8_117c(local_20);
    uVar10 = extraout_DX_00;
  }
  uVar5 = DAT_1628_1c58;
  bVar13 = local_d == '\0';
  if (bVar13) {
    *(undefined1 *)0x781c = 0;
    *(undefined1 *)0x781b = 0;
    local_14 = (ulong *)FUN_1060_0590();
    local_12 = uVar10;
    FUN_1138_0628((ulong *)CONCAT22(uVar10,local_14));
    FUN_1018_05fe((undefined2 *)param_2,param_3);
    FUN_1048_0d6c((int *)CONCAT22(param_3,param_2));
  }
  else {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_24));
    FUN_1190_045a((undefined4 *)CONCAT22(unaff_SS,local_34),(int *)param_4,&DAT_1620_7884);
  }
  local_10 = (uint)bVar13;
  local_c = 0x300090;
  local_8 = 6;
  iVar11 = 6;
  iVar12 = 0x30;
  do {
    uStack_4 = (uint)((ulong)*local_40 >> 0x10);
    local_6 = (int)*local_40 + 0xfa8;
    if (*(char *)(local_6 + (int)local_c) != '\0') {
      FUN_10a0_18d4(CONCAT22(iVar11,0xc));
      uVar7 = uStack_4;
      piVar9 = (int *)(local_6 + iVar12 + 0xba0);
      uVar10 = FUN_1010_09b2(local_3c,unaff_SS,piVar9,uStack_4,(int *)(ulong *)param_4,param_4._2_2_
                            );
      if ((char)uVar10 != '\0') {
        if (local_d == '\0') {
          FUN_1018_00f6((int)_local_18,(int)((ulong)_local_18 >> 0x10),(int *)CONCAT22(uVar7,piVar9)
                       );
        }
        FUN_10a0_18d4(CONCAT22(iVar11,local_10));
        if (local_d == '\0') {
          FUN_1018_00f6(-local_18,-iStack_16,(int *)CONCAT22(uVar7,piVar9));
        }
      }
    }
    iVar12 = iVar12 + 8;
    iVar11 = iVar11 + 1;
    iVar1 = (int)local_c + 0x18;
    local_c = CONCAT22(local_c._2_2_,iVar1);
  } while (iVar1 < 0xbb9);
  FUN_1070_0322(*local_40,&DAT_1620_7958,0x10);
  uVar5 = local_12;
  puVar6 = local_14;
  uVar10 = DAT_1628_1c58;
  *(undefined1 *)0x781c = 1;
  *(undefined1 *)0x781b = 1;
  if (local_d == '\0') {
    FUN_1138_05d6((ulong *)CONCAT22(local_12,local_14));
    FUN_1060_081e((ulong *)CONCAT22(uVar5,puVar6));
  }
  else {
    FUN_1018_03d2(local_34,unaff_SS,&DAT_1620_7884);
    if (*(char *)0x784e == '\0') {
      uStack_4 = 0;
    }
    else {
      puVar16 = (undefined4 *)FUN_1190_0480(&DAT_1620_7884);
      uStack_4 = FUN_1608_4492(puVar16);
    }
    uVar2 = *param_4;
    local_8 = (int)((ulong *)param_4)[1];
    local_6 = (int)(((ulong *)param_4)[1] >> 0x10);
    uVar3 = *param_2;
    uVar4 = param_2[1];
    local_c._2_2_ = (int)(uVar2 >> 0x10);
    local_c._0_2_ = (int)uVar2;
    lVar15 = (longdouble)(local_6 - local_c._2_2_) / (longdouble)(local_8 - (int)local_c);
    local_28._2_2_ = (int)(uVar4 >> 0x10);
    local_2c._2_2_ = (int)(uVar3 >> 0x10);
    local_28._0_2_ = (int)uVar4;
    local_2c._0_2_ = (int)uVar3;
    lVar14 = (longdouble)(local_28._2_2_ - local_2c._2_2_) /
             (longdouble)((int)local_28 - (int)local_2c);
    local_2c = uVar3;
    local_28 = uVar4;
    local_c = uVar2;
    if (lVar14 != lVar15) {
      if (lVar15 <= lVar14) {
        local_8 = FUN_1008_0638();
      }
      else {
        local_6 = FUN_1008_0638();
      }
    }
    plVar17 = (long *)FUN_1060_0968((char *)0x7884,(uint *)&UINT_1628_1620);
    FUN_1128_094e((ulong *)0x0,0,uStack_4,(ulong *)CONCAT22(unaff_SS,&local_2c),
                  (ulong *)CONCAT22(unaff_SS,&local_c),
                  (ulong *)CONCAT22((int)((ulong)local_24 >> 0x10),(ulong *)((int)local_24 + 2)),
                  plVar17);
  }
  *(undefined1 *)0x7814 = local_e;
  return;
}


