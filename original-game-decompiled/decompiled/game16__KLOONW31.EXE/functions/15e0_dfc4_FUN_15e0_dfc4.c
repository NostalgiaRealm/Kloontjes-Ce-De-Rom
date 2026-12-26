
/* ==== FUN_15e0_dfc4 @ 15e0:dfc4 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_dfc4(int param_1, int param_2, byte * param_3, long * param_4)
 * body: 15e0:dfc4-15e0:e0a4;15e0:e0a6-15e0:e112;15e0:e114-15e0:e130;15e0:e132-15e0:e254;15e0:e256-15e0:e286;15e0:e288-15e0:e2e6;15e0:e2e8-15e0:e304
 */

/* WARNING: Variable defined which should be unmapped: param_4 */

undefined2 __stdcall16far FUN_15e0_dfc4(int param_1,int param_2,byte *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  long **pplVar4;
  bool bVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  long **pplVar14;
  uint *puVar15;
  undefined2 unaff_SS;
  char local_77a [1024];
  long local_37a [70];
  byte local_262 [262];
  byte local_15c [262];
  undefined4 local_56;
  undefined2 local_52;
  undefined2 local_50;
  char *local_4e;
  undefined2 local_16;
  long *local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_15c[1] = 0;
  local_15c[0] = 0;
  plVar10 = (long *)param_4;
  uVar8 = (uint)((ulong)param_4 >> 0x10);
  puVar15 = (uint *)0x1180;
  iVar6 = FUN_1180_021c(plVar10,uVar8);
  if ((char)iVar6 != '\0') {
    FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_15c),plVar10,uVar8);
    puVar15 = (uint *)0x10c8;
    bVar5 = FUN_10c8_0000(plVar10,uVar8);
    if (bVar5) {
      plVar11 = local_37a;
      for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
        plVar2 = plVar11;
        plVar11 = plVar11 + 1;
        plVar1 = plVar10;
        plVar10 = plVar10 + 1;
        *plVar2 = *plVar1;
      }
      puVar15 = (uint *)0x1180;
      uVar7 = FUN_1180_0242((long *)CONCAT22(unaff_SS,local_37a));
      if ((char)uVar7 != '\0') {
        puVar15 = (uint *)&UINT_1628_1608;
        FUN_1608_3190(0x104,(byte *)0x1620a9a0,(long *)CONCAT22(unaff_SS,local_37a));
      }
    }
  }
  if (param_4 == (long *)0x0) {
    param_4 = (long *)CONCAT22(unaff_SS,local_37a);
  }
  local_6 = FUN_15e0_e596(0x400,(char *)CONCAT22(unaff_SS,local_77a),param_2);
  local_262[1] = 0;
  local_262[0] = 0;
  if (param_3 != (byte *)0x0) {
    puVar15 = (uint *)0x1170;
    FUN_1170_05a2((undefined2 *)local_262,unaff_SS,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
    if (local_262[0] == 0xff) {
      pbVar12 = local_262;
      uVar8 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
      } while (*pbVar12 != 0);
      uVar8 = ~uVar8 - 1;
    }
    else {
      uVar8 = (uint)local_262[0];
    }
    if (local_262[uVar8] == 0x3a) {
      if (local_262[0] == 0xff) {
        pbVar12 = local_262;
        uVar8 = 0xffff;
        do {
          pbVar12 = pbVar12 + 1;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
        } while (*pbVar12 != 0);
        uVar8 = ~uVar8 - 1;
      }
      else {
        uVar8 = (uint)local_262[0];
      }
      local_262[uVar8] = 0;
      if (local_262[0] == 0xff) {
        pbVar12 = local_262;
        uVar8 = 0xffff;
        do {
          pbVar12 = pbVar12 + 1;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
        } while (*pbVar12 != 0);
        uVar8 = ~uVar8 - 1;
      }
      else {
        uVar8 = (uint)local_262[0];
      }
      if (uVar8 - 1 < 0x100) {
        if (local_262[0] == 0xff) {
          pbVar12 = local_262;
          iVar6 = -1;
          do {
            pbVar12 = pbVar12 + 1;
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
          } while (*pbVar12 != 0);
          local_262[0] = ~(byte)iVar6 - 1;
        }
        local_262[0] = local_262[0] - 1;
      }
      else {
        local_262[0] = 0xff;
      }
    }
  }
  puVar13 = &local_56;
  for (iVar6 = 0x12; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar3 = puVar13;
    puVar13 = puVar13 + 1;
    *puVar3 = 0;
  }
  local_56._0_2_ = 0x48;
  local_56._2_2_ = 0;
  local_52 = GETACTIVEWINDOW(puVar15);
  local_50 = DAT_1628_2be8;
  local_4e = local_77a;
  FUN_15e0_e306((byte *)0x0,(byte *)CONCAT22(unaff_SS,local_15c));
  if (param_1 != 0) {
    local_16 = MAKEPROCINSTANCE(0x1778,DAT_1628_2be8,0xe476);
  }
  pplVar14 = &local_e;
  for (iVar6 = 2; iVar6 != 0; iVar6 = iVar6 + -1) {
    pplVar4 = pplVar14;
    pplVar14 = pplVar14 + 1;
    *pplVar4 = (long *)0x0;
  }
  local_e = param_4;
  local_a = param_1;
  FUN_14d8_001e();
  iVar6 = GETOPENFILENAME((undefined8 *)&DAT_1628_14d8,&local_56);
  if (iVar6 == 0) {
    COMMDLGEXTENDEDERROR(0x1778);
  }
  else {
    plVar10 = (long *)param_4;
    uVar8 = (uint)((ulong)param_4 >> 0x10);
    if ((param_1 == 0) || (local_8 == 0)) {
      pbVar12 = local_15c;
      uVar9 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
      } while (*pbVar12 != 0);
      local_15c[~uVar9] = 0;
      pbVar12 = local_15c;
      uVar9 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
      } while (*pbVar12 != 0);
      if (~uVar9 - 1 < 0x100) {
        pbVar12 = local_15c;
        iVar6 = -1;
        do {
          pbVar12 = pbVar12 + 1;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
        } while (*pbVar12 != 0);
        local_15c[0] = ~(byte)iVar6 - 1;
      }
      else {
        local_15c[0] = 0xff;
      }
      FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_15c),plVar10,uVar8);
      FUN_1180_0242(param_4);
      FUN_1608_3190(0x104,(byte *)0x1620a9a0,param_4);
      FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_15c),plVar10,uVar8);
      local_6 = (char *)CONCAT22(1,(char *)local_6);
      uVar7 = 1;
      goto LAB_15e0_e2ef;
    }
    iVar6 = FUN_1180_021c(plVar10,uVar8);
    if (((char)iVar6 == '\0') || ((int)plVar10[2] != 0)) {
      uVar7 = 1;
      goto LAB_15e0_e2ef;
    }
  }
  uVar7 = 0;
LAB_15e0_e2ef:
  FUN_14d8_0024();
  FREEPROCINSTANCE((undefined8 *)&DAT_1628_14d8,local_16);
  return uVar7;
}


