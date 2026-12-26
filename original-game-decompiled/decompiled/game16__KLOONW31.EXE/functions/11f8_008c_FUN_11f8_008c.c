
/* ==== FUN_11f8_008c @ 11f8:008c ==== 
 * signature: undefined __stdcall16far FUN_11f8_008c(undefined4 param_1, int param_2, int param_3)
 * body: 11f8:008c-11f8:01fc;11f8:01fe-11f8:0246;11f8:0248-11f8:0354;11f8:0356-11f8:0474;11f8:0476-11f8:0484;11f8:0486-11f8:0556
 */

void __stdcall16far FUN_11f8_008c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  undefined1 uVar8;
  int local_26;
  int iStack_24;
  int local_22;
  int iStack_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int iStack_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  int iStack_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar3 = (int)DAT_1628_2b18;
  iStack_10 = *(int *)(iVar3 + 0x32);
  local_12 = *(int *)(iVar3 + 0x30);
  if ((((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 100) == 0)) &&
      (*(long *)(iVar3 + 0x60) == 0)) && (iVar3 = FUN_1308_09d6(), iVar3 != 0)) {
    FUN_1308_0bd4(0);
    uVar4 = 0;
    bVar2 = false;
    local_14 = iStack_10 - param_3;
    local_16 = local_12 - param_2;
    if ((*(int *)0xfaa4 == param_2) && (*(int *)0xfaa6 == param_3)) {
      uVar4 = 0x21;
      bVar2 = true;
    }
    if (((-0x81 < local_14) && (local_14 < 0x80)) && ((-0x81 < local_16 && (local_16 < 0x80)))) {
      uVar4 = uVar4 + 2;
    }
    FUN_1308_0630(8);
    if (!bVar2) {
      FUN_1308_0782((int *)CONCAT22(unaff_SS,&param_2),2);
      FUN_1308_0782((int *)CONCAT22(unaff_SS,&param_3),2);
    }
    if ((uVar4 & 2) == 0) {
      FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_12),2);
      FUN_1308_0782((int *)CONCAT22(unaff_SS,&iStack_10),2);
    }
    else {
      FUN_1308_074a((int *)CONCAT22(unaff_SS,&local_14),1);
      FUN_1308_074a((int *)CONCAT22(unaff_SS,&local_16),1);
    }
    FUN_1308_06c6();
  }
  uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar3 = (int)DAT_1628_2b18;
  if (((*(int *)(iVar3 + 0x34) != 0) && (*(int *)(iVar3 + 0x36) != 0)) &&
     (-1 < *(int *)(iVar3 + 0x42))) {
    uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar3 = (int)DAT_1628_0f7e;
    if (((*(int *)(iVar3 + 0x102) != 0) && (*(int *)(iVar3 + 0xe6) == 0)) &&
       (*(int *)(iVar3 + 0xe8) == 0)) {
      iStack_6 = *(int *)(iVar3 + 0x30);
      local_8 = *(int *)(iVar3 + 0x2e);
      _local_12 = CONCAT22(iStack_6,local_8);
      iStack_20 = param_1._2_2_;
      iStack_24 = iStack_6;
      if (param_1._2_2_ < iStack_6) {
        iStack_20 = iStack_6;
        iStack_24 = param_1._2_2_;
      }
      local_22 = (int)param_1;
      local_26 = local_8;
      if ((int)param_1 < local_8) {
        local_22 = local_8;
        local_26 = (int)param_1;
      }
      FUN_1068_0158(-*(int *)(iVar3 + 0x32),-*(int *)(iVar3 + 0x34),
                    (int *)CONCAT22(unaff_SS,&local_26));
      pcVar6 = (char *)0x1070;
      FUN_1070_0568(0,1,local_26,iStack_24,local_22,iStack_20);
      local_12 = local_8;
      iStack_10 = iStack_6;
      iVar3 = (int)DAT_1628_0f7e;
      uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      if (DAT_1628_11cc == 0) {
        local_4 = *(int *)(iVar3 + 0x36);
      }
      else {
        local_4 = 0xd;
      }
      if (*(int *)(iVar3 + 0x38) != local_4) {
        if (DAT_1628_11cc == 0) {
          *(undefined2 *)(iVar3 + 0x38) = *(undefined2 *)(iVar3 + 0x36);
        }
        else {
          *(undefined2 *)(iVar3 + 0x38) = 0xd;
        }
        pcVar6 = (char *)0x1778;
        SETROP2(0x1070,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
      }
      uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      if ((((*(int *)((int)DAT_1628_0f7e + 0x32) < 2) && (*(int *)((int)DAT_1628_0f7e + 0x34) < 2))
          && (iVar3 = FUN_11f8_0000(), iVar3 == 0)) ||
         (*(char *)((int)DAT_1628_0f7e + 0x109) != '\0')) {
        iVar3 = (int)DAT_1628_0f7e;
        uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        if (((DAT_1628_0f7a == 0) || (DAT_1628_0f82 != DAT_1628_0d42)) ||
           ((iStack_10 != param_1._2_2_ && (local_12 != (int)param_1)))) {
          iVar1 = *(int *)(iVar3 + 0x36);
          local_4 = DAT_1628_0f08;
          if (((DAT_1628_0f08 == 0) && (*(long *)(iVar3 + 0xf2) == 0)) &&
             ((DAT_1628_0f0c != 0 ||
              ((DAT_1628_0f0a != 0 &&
               (((*(int *)(iVar3 + 0x3a) == 1 || (iVar1 == 9)) ||
                (*(long *)(iVar3 + 0xfa) == 0xffffff)))))))) {
            local_4 = 1;
          }
          if (((((local_4 == 0) || (DAT_1628_11cc != 0)) ||
               ((DAT_1628_0f78 == 0 || ((iStack_10 != param_1._2_2_ && (local_12 != (int)param_1))))
               )) || ((iVar1 != 0xd && ((iVar1 != 10 && (iVar1 != 9)))))) ||
             (DAT_1628_0f82 == DAT_1628_0d42)) {
            pcVar7 = pcVar6;
            if (*(int *)(iVar3 + 0x3a) != *(int *)(iVar3 + 0x3e)) {
              *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(iVar3 + 0x3a);
              pcVar7 = (char *)0x1778;
              SETBKMODE(pcVar6,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
            }
            if (*(int *)((int)DAT_1628_0f7e + 0x40) != 0) {
              pcVar7 = (char *)s__C_FILE_INFO__1628_11fe + 2;
              FUN_1200_051c();
            }
            if (DAT_1628_11cc != 0) {
              uVar8 = SUB21(pcVar7,0);
              pcVar7 = (char *)0x1778;
              MOVETO(uVar8,param_1);
            }
            LINETO(pcVar7,local_12,iStack_10);
            uVar8 = 0x78;
            LINETO(0x1778,local_12,iStack_10 + 1);
          }
          else {
            if (iStack_10 < param_1._2_2_) {
              local_e = param_1._2_2_ - iStack_10;
            }
            else {
              local_e = iStack_10 - param_1._2_2_;
              iStack_10 = param_1._2_2_;
            }
            local_e = local_e + 1;
            if (local_12 < (int)param_1) {
              local_4 = (int)param_1 - local_12;
            }
            else {
              local_4 = local_12 - (int)param_1;
              local_12 = (int)param_1;
            }
            local_4 = local_4 + 1;
            FUN_1070_0416(1,0);
            if (iVar1 == 10) {
              local_c = 0xa50065;
            }
            else if (iVar1 == 0xd) {
              local_c = 0xf00021;
            }
            else if (iVar1 == 9) {
              local_c = 0xa000c9;
            }
            uVar8 = 0x78;
            PATBLT(0x1070,local_c,local_4,(char)local_e,local_12,iStack_10);
          }
        }
        else {
          if (*(int *)(iVar3 + 0x3a) != *(int *)(iVar3 + 0x3e)) {
            *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(iVar3 + 0x3a);
            SETBKMODE(pcVar6,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
          }
          if ((*(byte *)((int)DAT_1628_0f7e + 0x41) & 0x80) == 0) {
            FUN_1060_0950();
          }
          FUN_1070_0416(1,0);
          uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
          if (iStack_10 == param_1._2_2_) {
            local_1e = iStack_10;
            local_1a = iStack_10 + *(int *)((int)DAT_1628_0f7e + 0x34);
            if ((int)param_1 < local_12) {
              local_1c = (int)param_1;
              local_18 = local_12;
            }
            else {
              local_1c = local_12;
              local_18 = (int)param_1;
            }
          }
          else {
            if (param_1._2_2_ < iStack_10) {
              local_1e = param_1._2_2_;
              local_1a = iStack_10;
            }
            else {
              local_1e = iStack_10;
              local_1a = param_1._2_2_;
            }
            local_1c = local_12;
            local_18 = local_12 + *(int *)((int)DAT_1628_0f7e + 0x32);
          }
          uVar8 = 0x78;
          RECTANGLE();
        }
      }
      else {
        uVar8 = 0;
        FUN_1200_0f32(local_12,iStack_10,(int)param_1,param_1._2_2_);
      }
      if (DAT_1628_11cc != 0) {
        uVar8 = 0x78;
        FUN_1178_0332(0,*(int *)((int)DAT_1628_2b18 + 0x38));
      }
      MOVETO(uVar8,local_8,iStack_6);
    }
  }
  uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  if (*(long *)((int)DAT_1628_2b18 + 100) == 0) {
    *(undefined4 *)0xfaa4 = *(undefined4 *)((int)DAT_1628_2b18 + 0x30);
  }
  return;
}


