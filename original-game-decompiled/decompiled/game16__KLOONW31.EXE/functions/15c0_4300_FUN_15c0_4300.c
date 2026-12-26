
/* ==== FUN_15c0_4300 @ 15c0:4300 ==== 
 * signature: uint __stdcall16far FUN_15c0_4300(int * param_1)
 * body: 15c0:4300-15c0:458e;15c0:4590-15c0:45c9
 */

uint __stdcall16far FUN_15c0_4300(int *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  byte extraout_AH;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int unaff_SS;
  uint *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  long local_258 [70];
  byte local_140 [262];
  undefined1 local_3a [16];
  undefined4 local_2a;
  uint *local_26;
  uint local_24;
  undefined4 local_1e;
  undefined4 *local_1a;
  undefined4 local_16;
  int local_12;
  undefined1 local_f;
  ulong local_e;
  int *local_a;
  undefined4 local_6;
  
  iVar8 = 0;
  local_f = 0;
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == -1) {
    uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar8 = (int)*(undefined4 *)param_1;
    uVar7 = DAT_1628_2592._2_2_;
    puVar1 = (undefined4 *)((int)DAT_1628_2592 + 0x7e);
    *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)((int)DAT_1628_2592 + 0x7a);
    *(undefined4 *)(iVar8 + 0x38) = *puVar1;
LAB_15c0_45b9:
    FUN_15c0_422a(param_1);
    return (uint)CONCAT31((uint3)extraout_AH,1);
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_15c0_4022((undefined4 *)(int *)param_1,uVar7);
  pbVar2 = *(byte **)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x20);
  FUN_1170_05a2((undefined2 *)local_140,unaff_SS,(byte *)pbVar2,(int)((ulong)pbVar2 >> 0x10));
  uVar12 = (undefined1)unaff_SS;
  uVar13 = (undefined1)((uint)unaff_SS >> 8);
  local_a = FUN_11b8_1d08(0,(long *)CONCAT13(uVar13,CONCAT12(uVar12,local_258)),
                          (byte *)CONCAT22(unaff_SS,local_140));
  uVar6 = (uint)((ulong)local_a >> 0x10) | (uint)(int *)local_a;
  if (uVar6 == 0) {
    uVar9 = FUN_11c0_0a8e(1,'\0',0x2000f,(byte *)CONCAT13(uVar13,CONCAT12(uVar12,local_140)),
                          (long *)CONCAT22(unaff_SS,local_258));
    if ((char)uVar9 == '\0') {
      FUN_15f8_b41a((byte *)CONCAT22(unaff_SS,local_140),0,0x1660002);
      FUN_1500_009a((long *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14));
      goto LAB_15c0_457e;
    }
  }
  puVar5 = FUN_15c0_2506();
  local_6 = (uint *)CONCAT22(uVar6,puVar5);
  if (uVar6 != 0 || puVar5 != (uint *)0x0) {
    local_2a = 0;
    local_26 = puVar5;
    local_24 = uVar6;
    FUN_1168_07d4((int)local_3a,unaff_SS);
    FUN_1198_0082();
    local_16 = *(undefined4 *)0x77f8;
    local_e = 0x200002;
    if (local_a != (int *)0x0) {
      local_e = 0x240002;
    }
    uVar9 = FUN_11b0_0000((int)(int *)local_a,(int)((ulong)local_a >> 0x10),local_e,
                          (long *)CONCAT13(uVar13,CONCAT12(uVar12,local_258)),(undefined4 *)0x0);
    if ((char)uVar9 == '\0') {
      FUN_1500_009a((long *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14));
      if (*(int *)0x4656 == 0) {
        iVar8 = 1;
      }
    }
    uVar9 = DAT_1628_1bd2;
    *(undefined4 *)0x77f8 = local_16;
    local_12 = iVar8;
    if ((iVar8 == 0) && (*(int *)0x4656 == 0)) {
      uVar10 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar8 = (int)*(undefined4 *)0x4660;
      local_a = (int *)*(undefined4 *)(iVar8 + 8);
      *(undefined4 *)(iVar8 + 8) = 0;
    }
    else if (*(int *)0x4656 != 0) {
      local_12 = *(int *)0x4656;
      *(undefined2 *)0x4656 = 0;
      FUN_15f8_b41a((byte *)CONCAT22(unaff_SS,local_140),local_12,0x1660003);
    }
    *(undefined4 *)((int)DAT_1628_2592 + 0x72) = 0;
    FUN_11a8_0352((undefined4 *)*(undefined4 *)0x465c);
    uVar9 = DAT_1628_1bd2;
    *(undefined4 *)0x465c = 0;
    *(undefined4 *)0x4660 = 0;
    *(undefined4 *)((int)DAT_1628_2592 + 0x76) = param_1;
    *(undefined4 *)((int)DAT_1628_2592 + 0x86) = local_1e;
    uVar10 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar8 = (int)*(undefined4 *)param_1;
    uVar9 = DAT_1628_2592._2_2_;
    puVar1 = (undefined4 *)((int)DAT_1628_2592 + 0x7e);
    *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)((int)DAT_1628_2592 + 0x7a);
    *(undefined4 *)(iVar8 + 0x38) = *puVar1;
    puVar3 = (undefined4 *)*(long *)((int)DAT_1628_2592 + 0x66);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = *puVar3;
      local_f = FUN_1050_1830(6,*(ulong *)((int)uVar4 + 0xc));
    }
    FUN_1168_0876((int)local_3a,unaff_SS);
    *(undefined4 *)0x465c = local_1a;
    *(undefined4 *)0x4660 = *local_1a;
    *(undefined4 *)((int)*(undefined4 *)param_1 + 0x18) = local_6;
    if (local_12 == 0) {
      puVar11 = FUN_15c0_376e(local_f,local_a);
      uVar7 = (undefined2)((ulong)puVar11 >> 0x10);
      local_6 = (uint *)CONCAT22(uVar7,(uint *)local_6);
      uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar8 = (int)*(undefined4 *)param_1;
      *(undefined2 *)(iVar8 + 0x1c) = (uint *)puVar11;
      *(undefined2 *)(iVar8 + 0x1e) = uVar7;
      *(undefined1 *)((int)*(undefined4 *)param_1 + 0x48) = 1;
      goto LAB_15c0_45b9;
    }
  }
LAB_15c0_457e:
  uVar6 = FUN_15c0_4022((undefined4 *)(int *)param_1,uVar7);
  return uVar6 & 0xff00;
}


