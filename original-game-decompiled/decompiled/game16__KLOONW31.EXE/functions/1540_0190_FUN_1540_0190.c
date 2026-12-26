
/* ==== FUN_1540_0190 @ 1540:0190 ==== 
 * signature: undefined __stdcall16far FUN_1540_0190(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7, undefined2 param_8, uint param_9)
 * body: 1540:0190-1540:01fe;1540:0200-1540:03c8;1540:03ca-1540:046e
 */

void __stdcall16far
FUN_1540_0190(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7,undefined2 param_8,uint param_9)

{
  undefined2 uVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 local_36;
  undefined4 local_2e;
  undefined2 local_2a [2];
  undefined2 local_26;
  uint local_22;
  int local_20;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_a;
  int iStack_8;
  undefined2 local_4;
  
  cVar2 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_9));
  if (cVar2 == '\0') {
    return;
  }
  _local_a = CONCAT22(param_7,param_5);
  local_c = param_3;
  local_e = param_1;
  FUN_1368_0586(&local_1a,unaff_SS,param_1,param_3,param_5,param_7);
  uVar1 = DAT_1628_1dd4;
  local_2e = (int *)CONCAT22(DAT_1628_1dd4,(int *)0x4660);
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
    local_4 = *(undefined2 *)0x4662;
    pcVar3 = (char *)(*local_2e + param_9 * 0x18 + 0x18);
  }
  else {
    local_4 = *(undefined2 *)0x4662;
    pcVar3 = (char *)(*local_2e + param_9 * 0x18 + 0xfa8);
  }
  FUN_15d0_df70(0xd,param_9,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  FUN_15d0_df70(0xe,param_9,(int)*(undefined4 *)local_2e,
                (int)((ulong)*(undefined4 *)local_2e >> 0x10));
  FUN_15d0_df70(0x1b,param_9,(int)*(undefined4 *)local_2e,
                (int)((ulong)*(undefined4 *)local_2e >> 0x10));
  FUN_15d0_df70(8,param_9,(int)*(undefined4 *)local_2e,(int)((ulong)*(undefined4 *)local_2e >> 0x10)
               );
  FUN_15d0_df70(10,param_9,(int)*(undefined4 *)local_2e,
                (int)((ulong)*(undefined4 *)local_2e >> 0x10));
  *(int *)(pcVar3 + 0xe) = local_18;
  *(int *)(pcVar3 + 0xc) = local_1a;
  *(int *)(pcVar3 + 0x12) = local_14 - local_18;
  *(int *)(pcVar3 + 0x10) = local_16 - local_1a;
  if ((*pcVar3 == '\x10') && (0 < *(int *)(pcVar3 + 4))) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar7 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((*(int *)(pcVar3 + 4) <= *(int *)(iVar7 + 8)) &&
       (((0 < *(int *)(pcVar3 + 6) &&
         (*(int *)(pcVar3 + 6) <=
          *(int *)((int)*DAT_1628_0bea + *(int *)(iVar7 + *(int *)(pcVar3 + 4) * 0x18 + 8) * 0x168 +
                  0xe))) && (iVar7 = FUN_1040_058e(0,*(undefined4 *)(pcVar3 + 4)), iVar7 == 0)))) {
      local_36 = (char *)CONCAT22(local_4,pcVar3 + 4);
      FUN_1518_0d2c((undefined2 *)CONCAT22(unaff_SS,local_2a),
                    (undefined4 *)CONCAT22(local_4,pcVar3 + 4));
      local_12 = CONCAT22(local_26,local_2a[0]);
      FUN_15c0_ecae(&local_22,unaff_SS,*(undefined4 *)local_36);
      FUN_1018_00f6(-local_22,-local_20,(int *)CONCAT22(unaff_SS,&local_22));
      FUN_1090_0000((int *)CONCAT22(unaff_SS,&local_1a),&local_22,unaff_SS,(uint *)&local_12,
                    unaff_SS);
      *(undefined4 *)(pcVar3 + 0xc) = local_12;
    }
  }
  FUN_15d0_954a('\x01','\a',(byte *)CONCAT22(local_4,pcVar3 + 1));
  if ((int)param_9 < 0x80) {
    uVar4 = 1;
    uVar6 = 0;
    bVar5 = (byte)param_9 & 0x1f;
    if ((param_9 & 0x1f) != 0) {
      do {
        bVar9 = CARRY2(uVar4,uVar4);
        uVar4 = uVar4 * 2;
        uVar6 = uVar6 * 2 + (uint)bVar9;
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    iVar7 = ((int)(param_9 & 0xffe7) >> 3) + *local_2e;
    if ((uVar6 & *(uint *)(iVar7 + 0x542c)) != 0 || (uVar4 & *(uint *)(iVar7 + 0x542a)) != 0) {
      bVar9 = true;
      goto LAB_1540_03cc;
    }
  }
  bVar9 = false;
LAB_1540_03cc:
  if (bVar9) {
    uVar1 = *(undefined2 *)(pcVar3 + 0xe);
    uVar8 = (undefined2)((ulong)*(undefined4 *)local_2e >> 0x10);
    iVar7 = (int)*(undefined4 *)local_2e;
    *(undefined2 *)(param_9 * 4 + iVar7 + 0x5142) = *(undefined2 *)(pcVar3 + 0xc);
    *(undefined2 *)(param_9 * 4 + iVar7 + 0x5144) = uVar1;
  }
  if ((*(char *)((int)*(undefined4 *)local_2e + 0x5f2b) == '\0') &&
     ((*(byte *)((int)*(undefined4 *)local_2e + 0x5f21) & 1) != 0)) {
    uVar1 = *(undefined2 *)(pcVar3 + 0xe);
    uVar8 = (undefined2)((ulong)*(undefined4 *)local_2e >> 0x10);
    iVar7 = (int)*(undefined4 *)local_2e;
    *(undefined2 *)(iVar7 + param_9 * 0x18 + 0xfb4) = *(undefined2 *)(pcVar3 + 0xc);
    *(undefined2 *)(iVar7 + param_9 * 0x18 + 0xfb6) = uVar1;
    uVar1 = *(undefined2 *)(pcVar3 + 0x12);
    uVar8 = (undefined2)((ulong)*(undefined4 *)local_2e >> 0x10);
    iVar7 = (int)*(undefined4 *)local_2e;
    *(undefined2 *)(iVar7 + param_9 * 0x18 + 0xfb8) = *(undefined2 *)(pcVar3 + 0x10);
    *(undefined2 *)(iVar7 + param_9 * 0x18 + 0xfba) = uVar1;
    *(char *)(param_9 * 0x18 + (int)*(undefined4 *)local_2e + 0xfa9) = pcVar3[1];
  }
  return;
}


