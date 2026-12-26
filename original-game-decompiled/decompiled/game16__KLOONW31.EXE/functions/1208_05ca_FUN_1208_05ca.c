
/* ==== FUN_1208_05ca @ 1208:05ca ==== 
 * signature: ulong * __stdcall16far FUN_1208_05ca(int param_1, int param_2, long * param_3)
 * body: 1208:05ca-1208:0c73
 */

/* WARNING: Removing unreachable block (ram,0x12080b7f) */

ulong * __stdcall16far FUN_1208_05ca(int param_1,int param_2,long *param_3)

{
  undefined2 *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined2 unaff_SS;
  ulong uVar8;
  ulong *puVar9;
  undefined4 local_46;
  byte *local_42;
  uint local_40;
  uint local_3c;
  uint local_3a;
  undefined4 local_38;
  undefined2 *local_34;
  uint local_32;
  byte *local_30;
  uint local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  ulong *local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  ulong *local_10;
  int local_e;
  uint local_c;
  undefined4 local_a;
  uint local_6 [2];
  
  local_14 = (ulong *)0x0;
  local_10 = (ulong *)0x0;
  local_e = 0;
  local_46 = (uint *)0x0;
  local_28 = (long *)0x0;
  local_24 = *(int *)((int)(long *)param_3 + 6);
  local_22 = (int)((long *)param_3)[2];
  local_20 = *(int *)((int)(long *)param_3 + 10);
  local_1e = (int)((long *)param_3)[3];
  local_c = *(int *)((int)(long *)param_3 + 10) - *(int *)((int)(long *)param_3 + 6);
  local_3a = (int)((long *)param_3)[3] - (int)((long *)param_3)[2];
  local_1c = (ulong *)0x0;
  local_1a = 0;
  local_38 = FUN_1128_04ea((long *)0xf65c,(uint *)&UINT_1628_1620,param_3);
  if (param_2 != 0) {
    FUN_1068_0158(-1,-8,(int *)CONCAT22(unaff_SS,&local_24));
    local_1e = ((local_1e - local_22) + 0xfU & 0xfff0) + local_22;
  }
  uVar8 = FUN_1018_00d4(1,local_3a);
  uVar6 = (uint)uVar8;
  FUN_1080_0ca6((uint *)CONCAT22(unaff_SS,local_6),local_1e - local_22,1);
  uVar8 = FUN_1008_01d2(local_6[0],(int)local_6[0] >> 0xf,local_20 - local_24,
                        local_20 - local_24 >> 0xf);
  local_14 = (ulong *)FUN_1138_0044(uVar8);
  iVar7 = (int)((ulong)local_14 >> 0x10);
  if (((ulong *)local_14 == (ulong *)0x0) && (iVar7 == 0)) goto LAB_1208_0b55;
  if (param_1 == 0) {
    FUN_1080_0ca6((uint *)CONCAT22(unaff_SS,&local_3c),local_3a,1);
    local_42 = *(byte **)local_14;
    local_40 = *(uint *)((int)(ulong *)local_14 + 2);
  }
  else {
    local_1c = (ulong *)FUN_1060_0590();
    local_1a = iVar7;
    if ((local_1c == (ulong *)0x0) && (iVar7 == 0)) goto LAB_1208_0b55;
    local_18 = FUN_1008_01d2(uVar6,(int)uVar6 >> 0xf,local_c,(int)local_c >> 0xf);
    local_46 = FUN_1130_05c4(local_18 + 0x31);
    iVar7 = (int)((ulong)local_46 >> 0x10);
    puVar5 = (uint *)local_46;
    if ((puVar5 == (uint *)0x0) && (iVar7 == 0)) goto LAB_1208_0b55;
    puVar1 = (undefined2 *)*local_46;
    local_32 = puVar5[1];
    local_2c = (undefined2 *)CONCAT22(local_32,puVar1);
    local_34 = puVar1 + 0x18;
    local_a = (undefined2 *)CONCAT22(local_32,puVar1 + 0x14);
    *local_2c = 0x28;
    puVar1[1] = 0;
    puVar1[2] = local_3a;
    puVar1[3] = (int)local_3a >> 0xf;
    puVar1[4] = local_c;
    puVar1[5] = (int)local_c >> 0xf;
    puVar1[6] = 1;
    puVar1[7] = 1;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = (int)local_18;
    puVar1[0xb] = local_18._2_2_;
    puVar1[0xc] = 0xaf0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0xaf0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 2;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    *(undefined1 *)(puVar1 + 0x15) = 0;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
    *(undefined1 *)local_a = 0;
    *(undefined1 *)(puVar1 + 0x17) = 0xff;
    *(undefined1 *)((int)puVar1 + 0x2d) = 0xff;
    *(undefined1 *)(puVar1 + 0x16) = 0xff;
    FUN_11c0_03ad(0,puVar5,iVar7,*(undefined2 *)((int)(long *)local_38 + 6),
                  (int)((long *)local_38)[2],*(undefined2 *)((int)(long *)local_38 + 10),
                  (int)((long *)local_38)[3],(ulong *)CONCAT22(local_1a,local_1c));
    local_3c = -uVar6;
    local_42 = (byte *)((int)local_34 + local_3c + (int)local_18);
    local_40 = local_32;
  }
  if (param_2 == 0) {
    local_28 = FUN_1208_0d00(0,CONCAT22(local_22,local_24),CONCAT22(local_1e,local_20));
    uVar6 = *(uint *)((int)(ulong *)local_14 + 2);
    puVar2 = (uint *)*local_28;
    *puVar2 = (uint)*local_14;
    ((uint *)puVar2)[1] = uVar6;
    FUN_1208_04a0(local_24,local_22,local_20,local_1e,local_24,local_22,local_20,local_1e,
                  *(int **)local_28,*(undefined2 *)((int)(long *)local_28 + 2),
                  (int *)(long *)local_38,local_38._2_2_);
    puVar3 = (undefined2 *)*local_28;
    *puVar3 = 0x7fff;
    ((undefined2 *)puVar3)[1] = 0;
    local_30 = *(byte **)local_14;
    local_2e = *(uint *)((int)(ulong *)local_14 + 2);
  }
  else {
    local_28 = FUN_1208_0d00(1,CONCAT22(local_22,local_24),CONCAT22(local_1e,local_20));
    iVar7 = (int)((ulong)local_28 >> 0x10);
    if (((long *)local_28 == (long *)0x0) && (iVar7 == 0)) goto LAB_1208_0b55;
    FUN_1208_04a0(*(undefined2 *)((int)(long *)param_3 + 6),(int)((long *)param_3)[2],
                  *(undefined2 *)((int)(long *)param_3 + 10),(int)((long *)param_3)[3],
                  *(undefined2 *)((int)(long *)param_3 + 6),(int)((long *)param_3)[2],
                  *(undefined2 *)((int)(long *)param_3 + 10),(int)((long *)param_3)[3],
                  *(int **)local_28,*(undefined2 *)((int)(long *)local_28 + 2),
                  (int *)(long *)local_38,(int)((ulong)local_38 >> 0x10));
    puVar3 = (undefined2 *)*local_28;
    FUN_1208_0c74(0,0,local_20 - local_24,CONCAT22(local_6[0],*(int *)((int)*local_28 + 4) / 2),
                  *(undefined2 *)((int)*local_28 + 4),
                  (undefined2 *)
                  CONCAT22(*(uint *)((int)(ulong *)local_14 + 2),*(undefined2 **)local_14),
                  CONCAT22(((undefined2 *)puVar3)[1],*puVar3));
    local_2e = *(uint *)((int)(ulong *)local_14 + 2);
    local_30 = (byte *)(local_6[0] + (uint)*local_14 + 1);
  }
  if (param_1 == param_2) {
    FUN_1218_0469(local_c,local_6[0],(byte *)CONCAT22(local_2e,local_30),local_3c,
                  (byte *)CONCAT22(local_40,local_42));
  }
  else {
    FUN_10f8_0656(local_c,local_6[0],(byte *)CONCAT22(local_2e,local_30),local_3c,
                  (byte *)CONCAT22(local_40,local_42));
  }
  if ((param_2 != 0) && (param_1 == 0)) {
    iVar7 = (int)((ulong)local_14 >> 0x10);
    puVar9 = (ulong *)local_14;
    uVar8 = FUN_1008_01d2(local_3c,(int)local_3c >> 0xf,local_c,(int)local_c >> 0xf);
    FUN_10c0_00f4(uVar8,puVar9,iVar7);
  }
  if (param_1 == 0) {
    local_10 = (ulong *)local_14;
    local_e = local_14._2_2_;
  }
  else {
    local_10 = local_1c;
    local_e = local_1a;
  }
LAB_1208_0b55:
  if (((long *)local_28 != (long *)0x0) || (local_28._2_2_ != 0)) {
    if (*(int *)((int)*local_28 + 2) != 0) {
      piVar4 = (int *)*local_28;
      FUN_1138_005a(*piVar4,((int *)piVar4)[1]);
    }
    FUN_1080_090a(local_28);
  }
  if ((param_1 != 0) && (((ulong *)local_14 != (ulong *)0x0 || (local_14._2_2_ != 0)))) {
    FUN_1130_0c8e((long *)(ulong *)local_14,local_14._2_2_);
    local_14 = (ulong *)0x0;
  }
  if ((local_10 == (ulong *)0x0) && (local_e == 0)) {
    if ((local_1c != (ulong *)0x0) || (local_1a != 0)) {
      FUN_1060_081e((ulong *)CONCAT22(local_1a,local_1c));
    }
    if (((ulong *)local_14 != (ulong *)0x0) || (local_14._2_2_ != 0)) {
      FUN_1130_0c8e((long *)(ulong *)local_14,local_14._2_2_);
    }
    if (((uint *)local_46 != (uint *)0x0) || (local_46._2_2_ != 0)) {
      FUN_1130_0c8e((long *)(uint *)local_46,local_46._2_2_);
    }
  }
  return (ulong *)CONCAT22(local_e,local_10);
}


