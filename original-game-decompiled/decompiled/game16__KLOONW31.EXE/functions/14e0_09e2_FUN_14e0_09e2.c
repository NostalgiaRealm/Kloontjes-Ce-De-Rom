
/* ==== FUN_14e0_09e2 @ 14e0:09e2 ==== 
 * signature: undefined __stdcall16far FUN_14e0_09e2(char * param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 14e0:09e2-14e0:0b36;14e0:0b38-14e0:0c12;14e0:0c14-14e0:0cca;14e0:0ccc-14e0:0cec
 */

void __stdcall16far FUN_14e0_09e2(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  bool bVar10;
  long lVar11;
  char local_2c [2];
  int local_2a;
  byte local_28 [24];
  uint local_10;
  byte *local_e;
  uint local_8;
  undefined4 local_6;
  
  lVar11 = FUN_1608_a298();
  if ((((lVar11 != 0) && (lVar11 = FUN_1608_a2b4(), lVar11 == 0)) &&
      ((double)CONCAT44(param_4,param_3) <= DAT_1628_1d16)) &&
     (DAT_1628_1d1e <= (double)CONCAT44(param_4,param_3))) {
    bVar10 = (int)param_2 < 0;
    if (bVar10) {
      param_2 = -param_2;
    }
    local_10 = (uint)bVar10;
    if ((double)CONCAT44(param_4,param_3) == 0.0) {
      local_8 = 0;
      uVar4 = 1;
      local_2c[0] = '\0';
    }
    else {
      FUN_1008_07be();
      FUN_1008_0740();
      iVar3 = FUN_1008_0638();
      uVar4 = -(iVar3 + -0xe);
      if (-param_2 != iVar3 + -0xe && (int)param_2 <= (int)uVar4) {
        uVar4 = param_2;
      }
      local_6 = (byte *)CONCAT22(uVar4,(byte *)local_6);
      local_e = (byte *)CONCAT11(local_e._1_1_,1);
      FUN_1370_12d6((char *)CONCAT22(unaff_SS,local_2c),param_3,param_4,(char *)&local_e,unaff_SS);
      local_8 = (uint)local_28[0];
      uVar4 = local_8 + local_2a;
      if (local_8 != 0) {
        pbVar8 = local_28 + local_8;
        do {
          if (*pbVar8 != 0x30) break;
          pbVar8 = pbVar8 + -1;
          local_8 = local_8 - 1;
        } while (0 < (int)local_8);
      }
    }
    local_e = local_28 + 1;
    if (local_8 == 0) {
      local_2c[0] = '\0';
    }
    pbVar8 = (byte *)((char *)param_1 + 1);
    if (local_2c[0] != '\0') {
      pbVar8 = (byte *)((char *)param_1 + 2);
      ((char *)param_1)[1] = 0x2d;
    }
    if ((int)uVar4 < 1) {
      *pbVar8 = 0x30;
      local_6 = (byte *)CONCAT22(param_1._2_2_,pbVar8 + 1);
    }
    else {
      for (; (0 < (int)uVar4 && (0 < (int)local_8)); local_8 = local_8 - 1) {
        *pbVar8 = *local_e;
        uVar4 = uVar4 - 1;
        local_e = local_e + 1;
        pbVar8 = pbVar8 + 1;
      }
      local_6 = (byte *)CONCAT22(param_1._2_2_,pbVar8);
      if (0 < (int)uVar4) {
        pbVar7 = pbVar8;
        for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          pbVar2 = pbVar7;
          pbVar7 = pbVar7 + 2;
          pbVar2[0] = 0x30;
          pbVar2[1] = 0x30;
        }
        if ((uVar4 & 1) != 0) {
          *pbVar7 = 0x30;
        }
        local_6 = (byte *)CONCAT22(param_1._2_2_,pbVar8 + uVar4);
        uVar4 = 0;
      }
    }
    pbVar2 = local_6;
    if (0 < (int)param_2) {
      pbVar8 = (byte *)local_6 + 1;
      local_6 = (byte *)CONCAT22(local_6._2_2_,pbVar8);
      *pbVar2 = 0x2e;
      if ((0 < (int)local_8) && ((int)uVar4 < 0)) {
        do {
          local_6 = (byte *)CONCAT22(local_6._2_2_,pbVar8);
          if ((int)param_2 < 1) goto LAB_14e0_0bbc;
          pbVar7 = pbVar8 + 1;
          *pbVar8 = 0x30;
          param_2 = param_2 - 1;
          uVar4 = uVar4 + 1;
          pbVar8 = pbVar7;
        } while ((int)uVar4 < 0);
        local_6 = (byte *)CONCAT22(local_6._2_2_,pbVar7);
      }
    }
LAB_14e0_0bbc:
    if (0 < (int)local_8) {
      pbVar8 = (byte *)local_6;
      do {
        local_6 = (byte *)CONCAT22(local_6._2_2_,pbVar8);
        if ((int)param_2 < 1) goto LAB_14e0_0bf4;
        pbVar7 = pbVar8 + 1;
        *pbVar8 = *local_e;
        param_2 = param_2 - 1;
        local_8 = local_8 - 1;
        pbVar8 = pbVar7;
        local_e = local_e + 1;
      } while (0 < (int)local_8);
      local_6 = (byte *)CONCAT22(local_6._2_2_,pbVar7);
    }
LAB_14e0_0bf4:
    if (local_10 == 0) {
      if (0 < (int)param_2) {
        pbVar8 = (byte *)local_6;
        for (uVar4 = param_2 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          pbVar2 = pbVar8;
          pbVar8 = pbVar8 + 2;
          pbVar2[0] = 0x30;
          pbVar2[1] = 0x30;
        }
        if ((param_2 & 1) != 0) {
          *pbVar8 = 0x30;
        }
        local_6._0_2_ = (byte *)local_6 + param_2;
      }
    }
    else if (((byte *)local_6)[-1] == 0x2e) {
      local_6._0_2_ = (byte *)local_6 + -1;
    }
    ((char *)param_1)[(int)(byte *)local_6 - (int)(char *)param_1] = '\0';
    uVar4 = ((int)(byte *)local_6 - (int)(char *)param_1) - 1;
    *param_1 = ((char)uVar4 + 1U & -(uVar4 < 0xff)) - 1;
    return;
  }
  local_6._0_2_ = (byte *)((uint)(byte *)local_6 & 0xff00);
  local_6 = (byte *)CONCAT22(10,(byte *)local_6);
  FUN_1370_12d6((char *)CONCAT22(unaff_SS,local_2c),param_3,param_4,(char *)&local_6,unaff_SS);
  pcVar5 = (char *)param_1 + 1;
  FUN_1370_104c(pcVar5,param_1._2_2_,local_2c,unaff_SS,(char *)CONCAT22(unaff_SS,&local_6));
  uVar4 = 0xffff;
  pcVar9 = pcVar5;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (*pcVar1 != '\0');
  ((char *)param_1)[~uVar4] = '\0';
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  if (0xff < ~uVar4 - 1) {
    *param_1 = -1;
    return;
  }
  iVar3 = -1;
  pcVar9 = (char *)param_1;
  do {
    pcVar9 = pcVar9 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  } while (*pcVar9 != '\0');
  *param_1 = ~(byte)iVar3 - 1;
  return;
}


