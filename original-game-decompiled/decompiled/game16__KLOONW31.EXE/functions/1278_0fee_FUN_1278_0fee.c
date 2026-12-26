
/* ==== FUN_1278_0fee @ 1278:0fee ==== 
 * signature: undefined __stdcall16far FUN_1278_0fee(char param_1, char param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, undefined4 param_8)
 * body: 1278:0fee-1278:1192;1278:1194-1278:1376
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1278_0fee(char param_1,char param_2,long param_3,undefined4 param_4,int param_5,int param_6,
             int param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  uint extraout_DX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_SS;
  long lVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined1 local_3c [8];
  int local_34;
  int local_32;
  undefined1 local_2c [4];
  int local_28;
  int local_26;
  undefined4 local_24;
  int local_20;
  int iStack_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  uint local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_24));
  iVar11 = (int)param_8;
  puVar12 = (uint *)((ulong)param_8 >> 0x10);
  FUN_1608_6fbe(iVar11,puVar12);
  local_8 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar11 + 0x82) + 0x10);
  local_18 = GETPARENT((uint *)&UINT_1628_1608,local_8);
  local_c = GETWINDOWLONG(0x1778,0xfff0);
  local_16 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar11 + 0x82) + 0x12);
  local_14 = 0;
  if (param_7 != 0) {
    GETCLIENTRECT(0x1778,local_2c,unaff_SS);
    FUN_1278_0e70((int *)CONCAT22(unaff_SS,&local_1c),(int *)CONCAT22(unaff_SS,&local_1a));
    local_6 = 0x10001;
    iVar4 = local_1c + (int)param_4;
    local_10 = CONCAT22(local_1a + param_4._2_2_,iVar4);
    GETWINDOWLONG(0x1778,0xfff0);
    if ((extraout_DX & 0xc0) == 0xc0) {
      if (local_10._2_2_ < -1) {
        local_10 = 0xffff0000;
      }
      if (local_28 - DAT_1628_023e < local_10._2_2_) {
        local_10._2_2_ = local_28 - DAT_1628_023e;
      }
      if (iVar4 < -1) {
        iVar4 = -1;
      }
      local_10 = CONCAT22(local_10._2_2_,iVar4);
      if (local_26 - DAT_1628_0240 < iVar4) {
        local_10 = CONCAT22(local_10._2_2_,local_26 - DAT_1628_0240);
      }
    }
    GETWINDOWRECT(0x1778,&local_34,unaff_SS);
    MAPWINDOWPOINTS(0x1778,2,&local_34,unaff_SS,local_18);
    local_14 = CONCAT22(local_10._2_2_ - local_34,(int)local_10 - local_32);
  }
  puVar5 = (undefined4 *)0x1778;
  piVar1 = (int *)*(undefined4 *)(iVar11 + 0x82);
  iVar4 = *piVar1;
  iVar10 = ((int *)piVar1)[1];
  piVar2 = (int *)(iVar4 + 8);
  local_6 = CONCAT22(iVar10,(int)local_6);
  if (param_6 != 0) {
    if ((local_16 & 0x4000) != 0) {
      if (*(int *)(iVar4 + 0xe) - *(int *)(iVar4 + 10) < param_3._2_2_) {
        *(int *)(iVar4 + 0xe) = *(int *)(iVar4 + 10) + param_3._2_2_;
      }
      if (*(int *)(iVar4 + 0xc) - *piVar2 < (int)param_3) {
        *(int *)(iVar4 + 0xc) = *piVar2 + (int)param_3;
      }
      if (*(char *)(iVar11 + 0x71) == param_2) {
        if ((param_3._2_2_ < *(int *)(iVar4 + 0xe) - *(int *)(iVar4 + 10)) ||
           ((int)param_3 < *(int *)(iVar4 + 0xc) - *piVar2)) {
          param_2 = '\0';
        }
        else {
          param_2 = '\x01';
        }
      }
    }
    if ((local_16 & 0x200) != 0) {
      puVar5 = (undefined4 *)0x1778;
      iVar4 = ISICONIC(0x1778,local_8);
      if (iVar4 != 0) {
        local_6 = local_6 & 0xffff0000;
        goto LAB_1278_1205;
      }
    }
    GETCLIENTRECT(0x1778,local_3c,unaff_SS);
    piVar2 = (int *)FUN_10e0_008a(local_8);
    puVar9 = local_3c;
    uVar3 = (undefined2)local_c;
    iVar8 = (int)(local_c >> 0x10);
    iVar4 = local_8;
    iVar10 = unaff_SS;
    lVar7 = GETWINDOWLONG(0x10e0,0xffec);
    puVar5 = (undefined4 *)&DAT_1628_10f8;
    uVar3 = FUN_10f8_0906((int *)CONCAT22(unaff_SS,&local_20),(int *)CONCAT22(unaff_SS,&iStack_1e),
                          (int)param_3,param_3._2_2_,lVar7,CONCAT22(uVar3,iVar4),iVar8,
                          (int *)CONCAT22(puVar9,piVar2),iVar10);
    local_6 = CONCAT22(local_6._2_2_,uVar3);
  }
LAB_1278_1205:
  if (((param_5 != 0) || (param_7 != 0)) || ((param_6 != 0 && ((int)local_6 != 0)))) {
    DAT_1628_1148 = 1;
    DAT_1628_114a = local_8;
    iVar4 = (-(uint)(param_1 == '\0') & 8) + 0x14;
    local_6 = CONCAT22(iVar4,(int)local_6);
    if (param_7 == 0) {
      local_6._2_1_ = (undefined1)iVar4;
      local_6 = (ulong)CONCAT12(local_6._2_1_,(int)local_6) | 0x20000;
    }
    if ((param_6 == 0) || ((int)local_6 == 0)) {
      local_6 = local_6 | 0x10000;
    }
    if ((param_5 != 0) && (*(char *)(iVar11 + 0x71) != param_2)) {
      *(char *)(iVar11 + 0x71) = param_2;
      local_6 = local_6 | 0x200000;
    }
    puVar6 = puVar5;
    if (((param_6 != 0) && (_DAT_1628_2bf2 == 3)) && ((local_c & 0x90000) != 0)) {
      puVar6 = (undefined4 *)0x1778;
      SETWINDOWLONG(puVar5,(undefined2)local_c,local_c._2_2_ & 0xfff6,0xfff0);
      local_6 = local_6 | 0x200000;
    }
    SETWINDOWPOS(puVar6,local_6._2_2_,(int)_local_20,(int)((ulong)_local_20 >> 0x10),(int)local_10,
                 (int)((ulong)local_10 >> 0x10),0);
    if (((param_6 != 0) && (_DAT_1628_2bf2 == 3)) && (0x40ffff < param_3)) {
      local_c = local_c & 0xfff6ffff;
      GETWINDOWWORD(0x1778,0x26);
      if ((local_c & 0x90000) != 0) {
        SETWINDOWLONG(0x1778,(int)local_c,(int)(local_c >> 0x10),0xfff0);
        SETWINDOWPOS();
      }
    }
    DAT_1628_1148 = 0;
    DAT_1628_114a = 0;
  }
  if ((param_7 != 0) && (param_5 == 0)) {
    FUN_1278_0edc((int)param_4,param_4._2_2_,iVar11,(int)puVar12);
  }
  if (param_6 != 0) {
    if (((int)local_6 != 0) && (param_5 == 0)) {
      FUN_1278_0f70((int)param_3,param_3._2_2_,iVar11,puVar12);
    }
    FUN_10f0_0eba((int)param_3,param_3._2_2_);
  }
  if (param_5 != 0) {
    *(char *)(iVar11 + 0x71) = param_2;
  }
  FUN_1230_171e(local_8);
  if ((local_14._2_2_ != 0) || ((int)local_14 != 0)) {
    FUN_1168_0776(local_14,(undefined4 *)*(undefined4 *)(iVar11 + 0x7a));
  }
  FUN_1608_6fbe((int)local_24,(uint *)((ulong)local_24 >> 0x10));
  return;
}


