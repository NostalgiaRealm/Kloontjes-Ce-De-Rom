
/* ==== FUN_1028_0320 @ 1028:0320 ==== 
 * signature: int __stdcall16far FUN_1028_0320(char param_1, undefined4 * param_2, undefined2 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 1028:0320-1028:03ec;1028:03ee-1028:049a;1028:049c-1028:04a6;1028:04a8-1028:04e8;1028:0502-1028:050b;1028:050e-1028:0630
 */

int __stdcall16far
FUN_1028_0320(char param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  undefined4 *puVar15;
  char cVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  int *local_18;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar13 = (undefined2)((ulong)param_5 >> 0x10);
  iVar11 = (int)param_5;
  local_18 = (int *)*(undefined4 *)(iVar11 + 4);
  local_c = param_5;
  FUN_1010_03d6((int *)0x0,0,local_18);
  local_10 = 0;
  uVar17 = SUB41(param_4,0);
  uVar18 = (undefined1)((ulong)param_4 >> 8);
  uVar19 = (undefined1)((ulong)param_4 >> 0x10);
  uVar20 = (undefined1)((ulong)param_4 >> 0x18);
  cVar3 = FUN_15f8_f7ca((int)(undefined4 *)param_4,(int)((ulong)param_4 >> 0x10),iVar11,uVar13);
  iVar6 = local_10;
  uVar9 = local_c;
  if (cVar3 != '\0') {
    local_6 = *(undefined4 *)local_18;
    iVar6 = ((int *)local_18)[1];
    puVar7 = (undefined4 *)((int)local_6 + 0x1a);
    for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      puVar15 = param_2;
      param_2 = param_2 + 1;
      *puVar1 = *puVar15;
    }
    cVar4 = FUN_1050_1830(2,(long)(int)*(char *)((int)local_6 + 0x1f));
    uVar14 = (undefined2)((ulong)local_6 >> 0x10);
    uVar9 = CONCAT22(uVar14,(int)local_6 + 0x1a);
    cVar3 = *(char *)((int)local_6 + 0x1f);
    cVar16 = cVar3 >> 7;
    local_8._1_1_ = cVar4;
    bVar5 = FUN_1050_1830(6,CONCAT13(cVar16,CONCAT12(cVar16,(int)cVar3)));
    local_8 = CONCAT11(local_8._1_1_,bVar5);
    local_e = FUN_15f8_faf0(bVar5,cVar4,uVar9);
    bVar5 = FUN_1050_1830(7,(long)(int)*(char *)((int)local_6 + 0x1f));
    if (bVar5) {
      iVar6 = FUN_15f8_fb30(local_8._1_1_,iVar11,uVar13);
      uVar9 = local_c;
    }
    else {
      iVar6 = (int)local_6;
      puVar7 = (undefined4 *)
               FUN_1018_0674((undefined2 *)&local_14,
                             (undefined4 *)
                             CONCAT22((int)((ulong)local_6 >> 0x10),
                                      (undefined4 *)((int)local_6 + 0x1a)));
      uVar9 = local_c;
      if (*(int *)((int)local_c + 8) == (int)*puVar7) {
        puVar8 = FUN_1018_0674((undefined2 *)&local_14,
                               (undefined4 *)
                               CONCAT22((int)((ulong)local_6 >> 0x10),(undefined4 *)(iVar6 + 0x1a)))
        ;
        uVar9 = local_c;
        if (*(int *)((int)local_c + 10) != puVar8[1]) goto LAB_1028_047c;
        if ((char)local_8 == '\0') {
          if (local_8._1_1_ == '\0') {
            iVar6 = local_10;
            if (0 < *(int *)((int)local_c + 0x10)) {
              local_e = *(int *)((int)local_c + 0x10);
              iVar6 = 1;
            }
          }
          else {
            iVar6 = 4;
          }
          goto LAB_1028_04b1;
        }
        uVar12 = -(uint)(local_8._1_1_ == '\0') & 0xfff9;
      }
      else {
LAB_1028_047c:
        local_c._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
        local_c._0_2_ = (int)uVar9;
        *(undefined2 *)((int)local_c + 0x10) = 0;
        *(undefined1 *)(iVar6 + 0x16) = 0;
        if (local_8._1_1_ == '\0') {
          if (param_1 == '\0') {
            iVar6 = 2 - (uint)((char)local_8 == '\0');
          }
          else {
            iVar6 = 3;
          }
          goto LAB_1028_04b1;
        }
        uVar12 = -(uint)((char)local_8 == '\0') & 0xfffb;
      }
      iVar6 = uVar12 + 9;
    }
  }
LAB_1028_04b1:
  local_c = uVar9;
  FUN_1010_0404();
  **(int **)local_18 = iVar6;
  local_11 = '\0';
  local_13 = '\0';
  local_14 = '\0';
  local_12 = '\0';
  switch(iVar6) {
  case 1:
switchD_1028_04e4_caseD_1:
    local_11 = '\x01';
    local_13 = '\x01';
    break;
  case 2:
    *(undefined1 *)((int)*(undefined4 *)local_18 + 0x16) = 1;
LAB_1028_051d:
    local_11 = '\x01';
    local_14 = '\x01';
    break;
  case 3:
    local_11 = '\x01';
    break;
  case 4:
    if (*(int *)((int)local_c + 0x10) == 0) goto switchD_1028_04e4_caseD_1;
    break;
  case 5:
  case 7:
    if (*(int *)((int)local_c + 0x10) == 0) {
      local_12 = '\x01';
      local_11 = '\x01';
    }
    break;
  case 9:
    if (*(int *)((int)local_c + 0x10) == 0) {
      iVar10 = *local_18;
      iVar2 = ((int *)local_18)[1];
      local_6 = CONCAT22(iVar2,(int)local_6);
      *(undefined1 *)(iVar10 + 0x16) = 1;
      *(int *)(iVar10 + 2) = *(int *)(iVar10 + 0x22) - local_e;
      goto LAB_1028_051d;
    }
    break;
  case 0xb:
  case 0xc:
    local_11 = '\x01';
    local_13 = '\x01';
    local_e = 0x1e;
  }
  local_8 = iVar6;
  if (local_11 != '\0') {
    uVar14 = (undefined2)((ulong)*(undefined4 *)local_18 >> 0x10);
    iVar6 = (int)*(undefined4 *)local_18;
    FUN_1120_0a98(*(long *)(iVar6 + 6),*(undefined2 **)*(undefined4 *)(iVar6 + 0x12),
                  (undefined2 *)*param_4);
  }
  uVar9 = param_5;
  if (local_13 == '\0') {
    if (local_14 == '\0') goto LAB_1028_05ec;
    uVar17 = (undefined1)param_5;
    uVar18 = (undefined1)((ulong)param_5 >> 8);
    uVar19 = (undefined1)((ulong)param_5 >> 0x10);
    uVar20 = (undefined1)((ulong)param_5 >> 0x18);
    iVar6 = FUN_15f8_fc00(&local_18,unaff_SS);
    puVar15 = FUN_15f8_f98e(iVar6,CONCAT11(uVar18,uVar17),CONCAT11(uVar20,uVar19));
    uVar19 = (undefined1)((ulong)puVar15 >> 0x10);
    uVar20 = (undefined1)((ulong)puVar15 >> 0x18);
    uVar17 = SUB41(puVar15,0);
    uVar18 = (undefined1)((ulong)puVar15 >> 8);
  }
  FUN_15f8_fcbe(local_e,(undefined4 *)CONCAT13(uVar20,CONCAT12(uVar19,CONCAT11(uVar18,uVar17))),
                uVar9);
LAB_1028_05ec:
  if (local_12 != '\0') {
    FUN_1258_033a(param_4,param_5);
  }
  if (((local_8 != 0) && (DAT_1628_0b09 == '\0')) &&
     ((1 < local_e || (1 < *(int *)(iVar11 + 0x10))))) {
    DAT_1628_0b09 = '\x01';
    FUN_1018_11e6(4);
  }
  return local_8;
}


