
/* ==== FUN_13e0_0f08 @ 13e0:0f08 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0f08(undefined4 * param_1)
 * body: 13e0:0f08-13e0:1110
 */

void __stdcall16far FUN_13e0_0f08(undefined4 *param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  uint *puVar10;
  undefined2 unaff_SS;
  undefined4 *puVar11;
  long lVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  ulong *puVar15;
  undefined4 local_48 [9];
  undefined4 local_22;
  undefined4 local_1e;
  ulong local_1a;
  int local_14;
  uint local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = (undefined4 *)0x0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  puVar10 = (uint *)((char *)s_iTime_1628_100d + 3);
  puVar3 = FUN_1010_0000(&local_6,(int)*(undefined4 *)((int)puVar8 + 0x16),
                         (int)((ulong)*(undefined4 *)((int)puVar8 + 0x16) >> 0x10));
  local_22 = *puVar3;
  local_a = (long *)*param_1;
  local_1e = local_22;
  iVar4 = FUN_13e0_0db8(puVar8[1],local_a,(long *)*(undefined4 *)((int)puVar8 + 10));
  local_10 = iVar4 >> 0xf;
  if (iVar4 == 0) {
    if ((((long *)local_a)[5] != 0) && (*(char *)((int)(long *)local_a + 0xe) != '\f')) {
      puVar10 = (uint *)&DAT_1628_1120;
      iVar4 = FUN_1120_09ea((long *)local_a + 5,local_a._2_2_);
      local_10 = iVar4 >> 0xf;
      if (iVar4 != 0) goto LAB_13e0_10e5;
    }
    uVar7 = 0;
    if (local_1e._2_2_ != 0) {
      piVar5 = (int *)FUN_1010_0052(local_1e);
      puVar10 = (uint *)&UINT_1628_15c0;
      uVar6 = FUN_15c0_f128((int *)CONCAT22(uVar7,piVar5));
      if ((char)uVar6 == '\0') {
        puVar11 = (undefined4 *)FUN_15c0_e26a((int)local_1e);
        uVar7 = (undefined2)((ulong)puVar11 >> 0x10);
        local_6 = (uint *)CONCAT22(uVar7,(uint *)local_6);
        FUN_1078_05da((long)*(int *)((undefined4 *)puVar11 + 2),*puVar11,local_48,unaff_SS);
        puVar10 = (uint *)0x1040;
        local_e = (undefined4 *)
                  FUN_1040_06dc(0,(undefined4 *)CONCAT22(unaff_SS,local_48),6,local_1e);
      }
    }
    if (local_e != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)local_e;
      local_14 = local_e._2_2_;
      local_6 = (uint *)0x0;
      puVar1 = (undefined2 *)((int)*local_e + 0xc);
      lVar12 = (*(code *)*puVar1)(puVar10,(undefined4 *)local_e,local_e._2_2_,0,0,1,0);
      local_10 = (uint)((ulong)lVar12 >> 0x10);
      if (lVar12 == 0) {
        puVar1 = (undefined2 *)((int)*puVar3 + 0x28);
        lVar12 = (*(code *)*puVar1)(puVar10,puVar3,(char)local_14,&local_1a);
      }
      local_10 = (uint)((ulong)lVar12 >> 0x10);
      if (lVar12 == 0) {
        puVar10 = (uint *)0x1068;
        local_6 = FUN_1068_05e8(1,local_1a);
        lVar12 = (ulong)local_10 << 0x10;
        if ((int)((ulong)local_6 >> 0x10) == 0 && (uint *)local_6 == (uint *)0x0) {
          lVar12 = -0x7ffbfffe;
        }
      }
      local_10 = (uint)((ulong)lVar12 >> 0x10);
      uVar14 = SUB21(puVar10,0);
      if (lVar12 == 0) {
        puVar15 = (ulong *)CONCAT22(unaff_SS,&local_1a);
        uVar7 = (undefined2)local_1a;
        uVar14 = (undefined1)(local_1a >> 0x10);
        uVar13 = FUN_1010_03d6((int *)0x0,0,local_6);
        puVar1 = (undefined2 *)((int)*puVar3 + 0x14);
        uVar13 = (*(code *)*puVar1)((char *)s_iTime_1628_100d + 3,puVar3,local_14,(int)uVar13,
                                    (int)((ulong)uVar13 >> 0x10),uVar7,uVar14,puVar15);
        local_10 = (uint)((ulong)uVar13 >> 0x10);
        uVar14 = 0x10;
        FUN_1010_0404();
        lVar12 = CONCAT22(local_10,(int)uVar13);
      }
      local_10 = (uint)((ulong)lVar12 >> 0x10);
      iVar4 = (int)lVar12;
      if (lVar12 == 0) {
        uVar14 = 0xc0;
        bVar2 = FUN_15c0_f160((int)(uint *)local_6,(int)((ulong)local_6 >> 0x10),(int *)local_a);
        if (bVar2) {
          local_6 = (uint *)0x0;
        }
      }
      if (local_6 != (uint *)0x0) {
        uVar14 = 0x58;
        FUN_1058_0774((long *)local_6);
      }
      if (local_14 != 0 || puVar3 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*puVar3 + 8);
        (*(code *)*puVar1)(uVar14,puVar3,local_14);
      }
    }
  }
LAB_13e0_10e5:
  if (local_10 != 0 || iVar4 != 0) {
    FUN_15c8_04a0((undefined2 *)(undefined2 *)*param_1,(int)((ulong)*param_1 >> 0x10),puVar8[1]);
  }
  *(int *)((int)puVar8 + 0x1a) = iVar4;
  *(uint *)(puVar8 + 7) = local_10;
  return;
}


