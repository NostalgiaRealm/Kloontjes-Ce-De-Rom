
/* ==== FUN_15e0_47ae @ 15e0:47ae ==== 
 * signature: undefined __cdecl16far FUN_15e0_47ae(void)
 * body: 15e0:47ae-15e0:4818;15e0:481a-15e0:4946;15e0:4948-15e0:49b6;15e0:49b8-15e0:4a26;15e0:4a28-15e0:4adf
 */

void __cdecl16far FUN_15e0_47ae(void)

{
  undefined2 uVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int in_DX;
  undefined2 uVar8;
  int extraout_DX;
  long *plVar9;
  byte *pbVar10;
  uint *unaff_SS;
  uint *puVar11;
  int *piVar12;
  long *plVar13;
  byte local_228 [262];
  byte local_122 [264];
  undefined4 local_1a;
  long *local_16;
  long *local_14;
  long *local_12;
  int local_10;
  int local_e;
  int local_c;
  byte local_9;
  long *local_8;
  long *local_6;
  uint local_4;
  
  puVar11 = (uint *)&UINT_1628_1628;
  piVar3 = (int *)FUN_12d0_0c52();
  uVar4 = FUN_1580_0e90((undefined2 *)(undefined4 *)&DAT_1628_046a,(uint *)&UINT_1628_1628,0x2966,
                        (uint *)&UINT_1628_1620,(uint *)0x28d6,(uint *)&UINT_1628_1620,
                        (int *)CONCAT22(in_DX,piVar3));
  if (in_DX != 0 || uVar4 != 0) {
    DAT_1628_046a = 0;
  }
  plVar9 = (long *)0x9bc6;
  do {
    FUN_1260_009e(CONCAT22(0x332c,(int)plVar9[1] + -0x332c),(byte *)CONCAT22(unaff_SS,local_122));
    if (local_122[0] == 0xff) {
      pbVar10 = local_122;
      uVar4 = 0xffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar10 != 0);
      uVar4 = ~uVar4 - 1;
      local_4 = uVar4;
    }
    else {
      uVar4 = (uint)local_122[0];
    }
    piVar12 = FUN_1178_0e00(1,(long)(int)(uVar4 + 2));
    uVar8 = (undefined2)((ulong)piVar12 >> 0x10);
    uVar1 = *(undefined2 *)&DAT_1628_1cee;
    *(int **)(plVar9 + 2) = (int *)piVar12;
    *(undefined2 *)((int)plVar9 + 10) = uVar8;
    FUN_1170_05a2(*(undefined2 **)(plVar9 + 2),uVar8,local_122,unaff_SS);
    local_122[1] = 0;
    local_122[0] = 0;
    local_228[1] = 0;
    local_228[0] = 0;
    if ((plVar9[-1] != 0) &&
       (iVar6 = extraout_DX,
       iVar5 = FUN_1600_d39c((byte *)CONCAT22(unaff_SS,&local_9),local_122,unaff_SS,
                             (long *)CONCAT22(unaff_SS,&local_1a),plVar9[-1]),
       iVar6 == 0 && iVar5 == 0)) {
      if (*plVar9 == 0) {
        *plVar9 = (long)local_1a;
      }
      else {
        iVar6 = 0;
        plVar13 = (long *)*plVar9;
        uVar4 = (uint)((ulong)plVar13 >> 0x10);
        if (*plVar13 != 0) {
          iVar6 = 0;
          plVar7 = (long *)plVar13;
          do {
            iVar6 = iVar6 + 1;
            plVar7 = plVar7 + 1;
            local_6 = (long *)plVar13;
            local_4 = uVar4;
          } while (*plVar7 != 0);
        }
        local_e = 0;
        lVar2 = *local_1a;
        plVar7 = (long *)local_1a;
        while (lVar2 != 0) {
          local_e = local_e + 1;
          plVar7 = plVar7 + 1;
          lVar2 = *plVar7;
        }
        local_16 = plVar9;
        local_10 = iVar6;
        plVar13 = (long *)FUN_1178_0e00(2,(ulong)(uint)((local_e + iVar6 + 1) * 4));
        local_12 = (long *)((ulong)plVar13 >> 0x10);
        plVar9 = (long *)plVar13;
        if (local_12 == (long *)0x0 && plVar9 == (long *)0x0) {
          local_12 = local_1a._2_2_;
          plVar9 = (long *)local_1a;
        }
        else {
          local_c = 0;
          local_4 = iVar6 << 2;
          plVar7 = plVar9;
          uVar4 = local_4;
          while( true ) {
            uVar4 = uVar4 - 4;
            if (iVar6 == 0) break;
            *plVar7 = *(long *)((int)*local_16 + uVar4);
            local_c = local_c + 1;
            plVar7 = plVar7 + 1;
            iVar6 = iVar6 + -1;
          }
          iVar5 = local_e << 2;
          plVar7 = plVar9 + local_c;
          iVar6 = local_e;
          while( true ) {
            iVar5 = iVar5 + -4;
            if (iVar6 == 0) break;
            *plVar7 = *(long *)((int)(long *)local_1a + iVar5);
            plVar7 = plVar7 + 1;
            iVar6 = iVar6 + -1;
          }
          local_14 = plVar9;
          local_8 = plVar9;
          local_6 = local_12;
          FUN_1170_0052(local_1a);
          local_1a = (long *)0x0;
          plVar9 = local_14;
        }
        uVar1 = *(undefined2 *)&DAT_1628_1cee;
        *(long **)local_16 = plVar9;
        *(undefined2 *)((int)local_16 + 2) = local_12;
        plVar9 = local_16;
      }
      *(undefined2 *)(plVar9 + 4) = 1;
      puVar11 = unaff_SS;
    }
    FUN_1260_009e(CONCAT22(0x332c,*(int *)((int)plVar9 + 6) + -0x332c),
                  (byte *)CONCAT22(unaff_SS,local_228));
    if (local_228[0] == 0xff) {
      pbVar10 = local_228;
      uVar4 = 0xffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar10 != 0);
      uVar4 = ~uVar4 - 1;
      local_4 = uVar4;
    }
    else {
      uVar4 = (uint)local_228[0];
    }
    if (0 < (int)uVar4) {
      if (local_122[0] == 0xff) {
        pbVar10 = local_122;
        uVar4 = 0xffff;
        do {
          pbVar10 = pbVar10 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        } while (*pbVar10 != 0);
        uVar4 = ~uVar4 - 1;
        local_4 = uVar4;
      }
      else {
        uVar4 = (uint)local_122[0];
      }
      if (0 < (int)uVar4) {
        FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_122),
                      (byte *)CONCAT22(puVar11,(byte *)0x4ea));
      }
      FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_122),(byte *)CONCAT22(unaff_SS,local_228))
      ;
    }
    if (local_122[0] == 0xff) {
      pbVar10 = local_122;
      uVar4 = 0xffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar10 != 0);
      uVar4 = ~uVar4 - 1;
      local_4 = uVar4;
    }
    else {
      uVar4 = (uint)local_122[0];
    }
    piVar12 = FUN_1178_0e00(1,(long)(int)(uVar4 + 2));
    uVar8 = (undefined2)((ulong)piVar12 >> 0x10);
    uVar1 = *(undefined2 *)&DAT_1628_1cee;
    *(int **)(plVar9 + 3) = (int *)piVar12;
    *(undefined2 *)((int)plVar9 + 0xe) = uVar8;
    FUN_1170_05a2(*(undefined2 **)(plVar9 + 3),uVar8,local_122,unaff_SS);
    plVar9 = plVar9 + 6;
    if ((long *)0x9ef5 < plVar9) {
      return;
    }
  } while( true );
}


