
/* ==== FUN_1320_245e @ 1320:245e ==== 
 * signature: undefined2 __stdcall16far FUN_1320_245e(int * param_1, undefined2 param_2, int param_3)
 * body: 1320:245e-1320:25da;1320:25dc-1320:2720;1320:2722-1320:27d7
 */

undefined2 __stdcall16far FUN_1320_245e(int *param_1,undefined2 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  uint unaff_SS;
  code *pcVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar11;
  undefined1 *puVar10;
  undefined2 *puVar12;
  uint uVar13;
  undefined2 local_238 [128];
  byte local_138;
  byte local_137;
  undefined1 local_38;
  undefined1 local_37 [15];
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14 [2];
  int local_10;
  uint local_e [2];
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  local_1c = GETMENUCHECKMARKDIMENSIONS();
  piVar5 = (int *)param_1;
  local_a = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0x2b) {
    local_18 = (undefined4 *)FUN_1320_06ce(piVar5[0xb]);
    *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be) = piVar5[2];
    local_6 = (code *)FUN_1320_0000((int)*local_18,(int)((ulong)*local_18 >> 0x10));
    if (*piVar5 == 1) {
      iVar4 = (piVar5[2] & 0xffU) + 1;
      if ((int)((ulong)local_6 >> 0x10) == 0 && (code *)local_6 == (code *)0x0) {
        FUN_1320_14a0((uint *)CONCAT22(unaff_SS,local_e),iVar4,local_18);
      }
      if ((*(byte *)(piVar5 + 3) & 1) == 0) {
        if ((((*(byte *)(piVar5 + 3) & 2) != 0) && (local_6 == (code *)0x0)) &&
           ((local_e[0] & 0x7f) != 0)) {
          FUN_1320_2188(piVar5[4],(int)local_1c,(int)((ulong)local_1c >> 0x10),piVar5 + 7,local_a,
                        piVar5[6],local_e[0],iVar4,local_18);
        }
      }
      else {
        FUN_1080_0d80((undefined2 *)
                      CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),
                               (undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2b2)),
                      (int *)CONCAT22(local_a,piVar5 + 7));
        iVar2 = FUN_1368_0a3a((int *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),
                                              (int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2b2)),
                              piVar5[6],0,1);
        *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2c2) = iVar2;
        if (local_6 == (code *)0x0) {
          if ((local_e[0] & 0x7f) != 0) {
            FUN_1320_2188(piVar5[4],(int)local_1c,(int)((ulong)local_1c >> 0x10),piVar5 + 7,local_a,
                          piVar5[6],local_e[0],iVar4,local_18);
          }
        }
        else {
          uVar3 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0b8a + 2);
          (*(code *)local_6)(0x1368,*(int *)&DAT_1628_0b8a + 0x2c0,uVar3,(int)local_28._8_4_,
                             SUB41(local_28._8_4_,2),*(int *)&DAT_1628_0b8a + 0x2b2,uVar3,
                             (undefined4 *)local_18,(int)((ulong)local_18 >> 0x10),0);
        }
        iVar4 = (int)*(undefined4 *)&DAT_1628_0b8a;
        FUN_1368_0a3a((int *)CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1628_0b8a + 2),
                                      (int *)(iVar4 + 0x2b2)),piVar5[6],*(int *)(iVar4 + 0x2c2),0);
      }
    }
  }
  else if (param_3 == 0x2c) {
    local_18 = (undefined4 *)FUN_1320_06ce(piVar5[5]);
    *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be) = piVar5[2];
    pcVar7 = (code *)FUN_1320_0000((int)*local_18,(int)((ulong)*local_18 >> 0x10));
    local_6._2_2_ = (int)((ulong)pcVar7 >> 0x10);
    local_6._0_2_ = (code *)pcVar7;
    if (*piVar5 == 1) {
      local_8 = *(byte *)(piVar5 + 2) + 1;
      if (local_6._2_2_ == 0 && (code *)local_6 == (code *)0x0) {
        FUN_1320_14a0((uint *)CONCAT22(unaff_SS,local_e),local_8,local_18);
        if ((local_e[0] & 0x7f) != 0) {
          uVar1 = GETWINDOWDC(0x1778,*(undefined2 *)&DAT_1628_2bf6);
          uVar6 = 0x1778;
          uVar3 = SELECTOBJECT(0x1778,*(undefined2 *)&DAT_1628_0074);
          local_6 = (code *)CONCAT22(local_6._2_2_,uVar3);
          uVar9 = (undefined1)unaff_SS;
          uVar11 = (undefined1)(unaff_SS >> 8);
          FUN_1320_14d8((uint *)CONCAT13(uVar11,CONCAT12(uVar9,&local_10)),local_8,local_18);
          FUN_1320_1478((byte *)CONCAT13(uVar11,CONCAT12(uVar9,&local_138)),local_8,local_18);
          if ((local_138 == 1) && ((*(byte *)(local_137 + 0x12d5) & 8) != 0)) {
            local_14[0] = 0;
            local_14[1] = 0x10;
          }
          else {
            FUN_11c8_0100((undefined2 *)CONCAT22(unaff_SS,local_238),&local_138,unaff_SS);
            puVar12 = local_238;
            uVar8 = unaff_SS;
            iVar4 = LSTRLEN((undefined2 *)&DAT_1628_11c8,puVar12);
            uVar6 = 0x1358;
            FUN_1358_0650(local_14,unaff_SS,iVar4,CONCAT11(uVar11,uVar9),puVar12,uVar8);
          }
          if ((local_10 == 0x1e) || (local_10 == 0x1d)) {
            iVar4 = 0x10;
          }
          else {
            iVar4 = 0x20;
          }
          iVar2 = iVar4;
          if (iVar4 < local_14[1]) {
            iVar2 = local_14[1];
          }
          piVar5[4] = iVar2 + 2;
          piVar5[3] = iVar4 + (int)local_1c + 6;
          if (0 < local_14[0]) {
            piVar5[3] = piVar5[3] + local_14[0] + 6;
          }
          if (((local_10 != 0) && (local_10 != 0x1d)) && (local_10 != 0x1e)) {
            FUN_1320_154c((byte *)CONCAT22(unaff_SS,(byte *)((int)&local_6 + 3)),local_8,local_18);
            local_38 = 0;
            FUN_1320_030a((uint)(((ulong)local_6 & 0x80000000) != 0),(byte)local_10);
            puVar10 = local_37;
            uVar8 = unaff_SS;
            uVar13 = unaff_SS;
            iVar4 = LSTRLEN(uVar6,puVar10);
            uVar6 = 0x1358;
            FUN_1358_0650(local_14,unaff_SS,iVar4,uVar8,puVar10,uVar13);
            piVar5[3] = piVar5[3] + local_14[0] + 0xc;
          }
          SELECTOBJECT((char)uVar6,(code *)local_6);
          RELEASEDC(0x1778,uVar1);
        }
      }
      else {
        (*(code *)local_6)(0x1778,(int)*(undefined4 *)&DAT_1628_0b8a + 0x2c0,
                           (int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),(int)local_28._8_4_,
                           SUB41(local_28._8_4_,2),local_28);
        piVar5[4] = *(int *)((int)*local_18 + 4);
        piVar5[3] = *(int *)((int)*local_18 + 2) - (int)local_1c;
      }
    }
  }
  return 1;
}


