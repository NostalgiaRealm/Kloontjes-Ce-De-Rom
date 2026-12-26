
/* ==== FUN_1610_8e68 @ 1610:8e68 ==== 
 * signature: uint __stdcall16far FUN_1610_8e68(undefined1 * param_1, undefined2 param_2, char param_3, undefined4 param_4, undefined4 param_5, long * param_6)
 * body: 1610:8e68-1610:911e;1610:9120-1610:9137
 */

uint __stdcall16far
FUN_1610_8e68(undefined1 *param_1,undefined2 param_2,char param_3,undefined4 param_4,
             undefined4 param_5,long *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  int iVar7;
  undefined2 unaff_SS;
  long lVar8;
  ulong *puVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  uint uVar12;
  byte local_136 [262];
  char local_30;
  char local_2f;
  char local_2e;
  undefined4 local_20;
  undefined4 local_1c;
  long local_18;
  ulong *local_14;
  int local_e;
  uint local_c;
  int *local_a;
  ulong local_6;
  
  local_18 = 0;
  local_14 = (ulong *)0x0;
  *param_1 = 0;
  local_a = FUN_15d0_295a(0x58747261);
  uVar2 = FUN_15d0_105c(param_4,param_5,(int)(int *)local_a,(int)((ulong)local_a >> 0x10));
  if (uVar2 == 0) {
    FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(unaff_SS,&local_30));
    uVar2 = FUN_15d0_2a7a((ulong **)CONCAT22(unaff_SS,&local_14),0x58696e66,local_a);
    if (uVar2 == 0) {
      local_6 = FUN_1068_03d0(local_14);
      uVar6 = (undefined2)(local_6 >> 0x10);
      uVar5 = local_6;
      if (0x18 < (long)local_6) {
        uVar6 = 0;
        uVar5 = 0x18;
      }
      FUN_1120_0a98(CONCAT22(uVar6,(int)uVar5),(undefined2 *)CONCAT22(unaff_SS,&local_30),
                    (undefined2 *)*local_14);
      FUN_1068_03a2(1,(long *)&local_14,unaff_SS);
      if (local_30 == '\x01') {
        if (local_2e != '\x02') {
          local_20 = FUN_1148_1bb8(local_20);
          local_1c = FUN_1148_1bb8(local_1c);
        }
        local_c = FUN_15d0_2a7a((ulong **)CONCAT22(unaff_SS,&local_14),0x586e616d,local_a);
        uVar2 = local_c;
        if (local_c == 0) {
          puVar11 = (undefined2 *)*local_14;
          pbVar10 = (byte *)CONCAT22(unaff_SS,local_136);
          lVar8 = FUN_1068_03d0(local_14);
          FUN_1120_0a98(lVar8,(undefined2 *)pbVar10,puVar11);
          if (param_3 == '\0') {
            uVar6 = extraout_DX;
            uVar3 = FUN_1010_03a0();
            FUN_10b8_0834(local_136,unaff_SS,CONCAT22(uVar6,uVar3));
          }
          uVar12 = (uint)((ulong)param_6 >> 0x10);
          FUN_1180_02ea((byte *)CONCAT22(unaff_SS,local_136),(long *)param_6,uVar12);
          uVar2 = local_c;
          bVar1 = FUN_10c8_0000((long *)param_6,uVar12);
          if (!bVar1) {
            uVar2 = FUN_11c0_0084(&local_18,unaff_SS,param_6);
            if (local_18 == 0) {
              return uVar2;
            }
            FUN_1398_01ac(local_18);
            FUN_11c0_0586('\x03',local_18);
            uVar2 = FUN_11c0_0164(local_18);
            if ((uVar2 == 0) &&
               (uVar2 = FUN_15d0_2a7a((ulong **)CONCAT22(unaff_SS,&local_14),0x58546466,local_a),
               uVar2 == 0)) {
              local_6 = FUN_1068_03d0(local_14);
              iVar7 = (int)(local_6 >> 0x10);
              if (((local_2f == '\x01') && (iVar7 <= local_20._2_2_)) &&
                 ((iVar7 < local_20._2_2_ || ((uint)local_6 < (uint)local_20)))) {
                puVar9 = (ulong *)FUN_1068_05e8(1,local_20);
                local_e = (int)((ulong)puVar9 >> 0x10);
                puVar4 = (ulong *)puVar9;
                if (puVar9 == (ulong *)0x0) {
                  uVar2 = 0xff94;
                  goto LAB_1610_90d5;
                }
                local_6 = FUN_1610_9138(puVar4,local_e,local_14);
                if ((int)(local_6 >> 0x10) != 0 || (int)local_6 != 0) {
                  FUN_1058_0774((long *)CONCAT22(local_e,puVar4));
                  uVar2 = (uint)local_6;
                  local_c = (uint)local_6;
                  goto LAB_1610_90d5;
                }
                local_6 = local_20;
                FUN_1058_0774((long *)local_14);
                local_14 = (ulong *)CONCAT22(local_e,puVar4);
              }
              FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_14);
              uVar2 = FUN_1398_0000();
              FUN_1010_0404();
              FUN_1068_03a2(1,(long *)&local_14,unaff_SS);
              if (uVar2 == 0) {
                FUN_1398_0168(local_18);
                FUN_11c0_028a(local_18);
              }
            }
          }
        }
      }
      else {
        uVar2 = 0xd07;
      }
    }
  }
LAB_1610_90d5:
  if (local_a != (int *)0x0) {
    FUN_15d0_29aa('\0',(int)(int *)local_a,(int)((ulong)local_a >> 0x10));
    FUN_15d0_0590(local_a);
  }
  if (local_14 != (ulong *)0x0) {
    FUN_1058_0774((long *)local_14);
  }
  if (local_18 != 0) {
    if (uVar2 == 0) {
      *param_1 = 1;
    }
    else {
      FUN_11c0_028a(local_18);
      FUN_1398_020a(local_18);
    }
    FUN_11c0_002e((int)local_18,(int)((ulong)local_18 >> 0x10));
  }
  return uVar2;
}


