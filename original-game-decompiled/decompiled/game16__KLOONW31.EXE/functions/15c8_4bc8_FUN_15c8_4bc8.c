
/* ==== FUN_15c8_4bc8 @ 15c8:4bc8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_4bc8(undefined4 * param_1)
 * body: 15c8:4bc8-15c8:4c8a;15c8:4c8c-15c8:4d06;15c8:4d08-15c8:4f92;15c8:4f94-15c8:501f
 */

/* WARNING: Removing unreachable block (ram,0x15c84c47) */

void __stdcall16far FUN_15c8_4bc8(undefined4 *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  undefined2 *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long lVar11;
  long lVar12;
  undefined4 local_128;
  char local_124;
  char local_123 [261];
  undefined4 *local_1e;
  long local_1a;
  long local_16;
  long local_12;
  undefined4 local_e;
  undefined4 local_a;
  long *local_6;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  local_6 = (long *)*param_1;
  local_1e = (undefined4 *)*(undefined4 *)((int)puVar8 + 10);
  local_e = (undefined4 *)0x0;
  FUN_1080_08cc(0x11,puVar8,uVar10);
  local_128 = (undefined4 *)CONCAT22(uVar10,puVar8 + 1);
  FUN_13e0_0c9a(puVar8[1],(long *)local_6,(int)((ulong)local_6 >> 0x10));
  cVar5 = FUN_15c0_eda2((int *)local_6);
  if (cVar5 == '\0') {
    bVar4 = false;
    local_12 = 0;
    local_1a = 0;
    lVar11 = FUN_15c0_f3d4(0x106,ZEXT24(&local_124) << 0x10,CONCAT22(0x10,unaff_SS),local_6);
    lVar12 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x6564694d);
    if ((-1 < lVar12) && (((int)((ulong)lVar12 >> 0x10) != 0 || ((int)lVar12 != 0)))) {
      bVar4 = true;
    }
    if ((lVar11 < 1) || (!bVar4)) {
      FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_124),(char *)0x2f55,
                    (uint *)&UINT_1628_1620);
      if (local_124 == -1) {
        pcVar9 = local_123;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar2 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar2 != '\0');
        local_a = (undefined4 *)CONCAT22(~uVar7 - 1,(undefined4 *)local_a);
      }
      else {
        local_a = (undefined4 *)(ulong)CONCAT12(local_124,(undefined4 *)local_a);
      }
      FUN_15c0_f450(local_a._2_2_ + 2,CONCAT22(&local_124,local_a._2_2_ + 2 >> 0xf),
                    CONCAT22(0x10,unaff_SS),(int *)local_6);
    }
    else {
      FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x6564694d);
    }
    local_12 = FUN_1610_a3f6(1,local_1e);
    iVar6 = (int)((ulong)local_12 >> 0x10);
    if (iVar6 == 0 && (int)local_12 == 0) {
LAB_15c8_4cf9:
      *(undefined2 *)0x4656 = 0xff94;
      goto LAB_15c8_4f9e;
    }
    FUN_15c0_f160((int)local_12,iVar6,(int *)local_6);
    local_12 = 0;
    lVar11 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x736e6448);
    if ((-1 < lVar11) && (((int)((ulong)lVar11 >> 0x10) != 0 || ((int)lVar11 != 0)))) {
      FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x736e6448);
      local_12 = FUN_1610_a3f6(1,local_1e);
      iVar6 = (int)((ulong)local_12 >> 0x10);
      if (iVar6 == 0 && (int)local_12 == 0) goto LAB_15c8_4cf9;
      uVar10 = (undefined2)((ulong)local_6 >> 0x10);
      *(int *)((long *)local_6 + 4) = (int)local_12;
      *(int *)((int)(long *)local_6 + 0x12) = iVar6;
      local_12 = 0;
    }
    lVar11 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x736e6453);
    if ((-1 < lVar11) && (((int)((ulong)lVar11 >> 0x10) != 0 || ((int)lVar11 != 0)))) {
      FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x736e6453);
      local_12 = FUN_1610_a3f6(1,local_1e);
      iVar6 = (int)((ulong)local_12 >> 0x10);
      if (iVar6 == 0 && (int)local_12 == 0) goto LAB_15c8_4cf9;
      uVar10 = (undefined2)((ulong)local_6 >> 0x10);
      *(int *)((long *)local_6 + 6) = (int)local_12;
      *(int *)((int)(long *)local_6 + 0x1a) = iVar6;
      local_12 = 0;
    }
    lVar11 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x63757074);
    if ((-1 < lVar11) && (((int)((ulong)lVar11 >> 0x10) != 0 || ((int)lVar11 != 0)))) {
      FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x63757074);
      local_1a = FUN_1610_a3f6(1,local_1e);
      iVar6 = (int)((ulong)local_1a >> 0x10);
      if (iVar6 == 0 && (int)local_1a == 0) goto LAB_15c8_4cf9;
      uVar10 = (undefined2)((ulong)local_6 >> 0x10);
      *(int *)((long *)local_6 + 7) = (int)local_1a;
      *(int *)((int)(long *)local_6 + 0x1e) = iVar6;
      local_1a = 0;
    }
    if (((long *)local_6)[4] == 0) {
      local_a = (undefined4 *)0x0;
      local_e = FUN_1600_a66a((undefined4 *)0x0,(undefined4 *)0x0,
                              (long *)CONCAT22(unaff_SS,&local_a),*local_128);
      uVar7 = (uint)((ulong)local_e >> 0x10) | (uint)(undefined4 *)local_e;
      if (uVar7 != 0) goto LAB_15c8_4f9e;
      puVar8 = (undefined4 *)
               FUN_1600_bd6e((char *)0x0,(long *)CONCAT22(unaff_SS,&local_1a),(undefined4 *)0x0,
                             (long *)CONCAT22((int)((ulong)local_6 >> 0x10),(long *)local_6 + 4),
                             (int)(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
      local_e = (undefined4 *)CONCAT22(uVar7,puVar8);
      if ((uVar7 != 0 || puVar8 != (undefined4 *)0x0) ||
         ((iVar6 = FUN_1608_b170(*local_128), iVar6 == 0 &&
          (local_e = (undefined4 *)
                     FUN_1600_bb1e((char *)0x0,(undefined4 *)0x0,
                                   (long *)CONCAT22(unaff_SS,&local_12),(undefined4 *)0x0,local_a),
          (int)((ulong)local_e >> 0x10) != 0 || (undefined4 *)local_e != (undefined4 *)0x0))))
      goto LAB_15c8_4f9e;
      if (local_12 != 0) {
        uVar10 = (undefined2)((ulong)local_6 >> 0x10);
        if (((long *)local_6)[6] != 0) {
          FUN_1058_0774((long *)((long *)local_6)[6]);
        }
        ((long *)local_6)[6] = local_12;
        local_12 = 0;
      }
      if (local_1a != 0) {
        uVar10 = (undefined2)((ulong)local_6 >> 0x10);
        if (((long *)local_6)[7] != 0) {
          FUN_1058_0774((long *)((long *)local_6)[7]);
        }
        ((long *)local_6)[7] = local_1a;
        local_1a = 0;
      }
      puVar3 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar3)();
    }
    iVar6 = FUN_1608_b170(*local_128);
    if (iVar6 == 0) {
      FUN_15c0_f160(0,0,(int *)local_6);
      pbVar1 = (byte *)((int)(long *)local_6 + 0xd);
      *pbVar1 = *pbVar1 | 8;
    }
  }
  local_a = (undefined4 *)FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_16),0x56574349);
  if (((int)((ulong)local_a >> 0x10) != 0 && -1 < (long)local_a) ||
     ((-1 < (long)local_a && ((undefined4 *)local_a != (undefined4 *)0x0)))) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  FUN_15c8_39de(0,cVar5,*local_128);
LAB_15c8_4f9e:
  if ((local_e != (undefined4 *)0x0) && (*(int *)0x4656 == 0)) {
    *(undefined2 *)0x4656 = 0xff94;
  }
  if (*(int *)0x4656 != 0) {
    uVar10 = (undefined2)((ulong)local_6 >> 0x10);
    if (((long *)local_6)[4] != 0) {
      FUN_1058_0774((long *)((long *)local_6)[4]);
    }
    uVar10 = (undefined2)((ulong)local_6 >> 0x10);
    if (((long *)local_6)[6] != 0) {
      FUN_1058_0774((long *)((long *)local_6)[6]);
    }
    uVar10 = (undefined2)((ulong)local_6 >> 0x10);
    if (((long *)local_6)[7] != 0) {
      FUN_1058_0774((long *)((long *)local_6)[7]);
    }
    FUN_15c8_0000((int)*local_128,(uint)((ulong)*local_128 >> 0x10));
  }
  FUN_15d0_964e((long *)&local_1e,unaff_SS);
  return;
}


