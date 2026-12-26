
/* ==== FUN_15c0_9836 @ 15c0:9836 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_9836(undefined2 param_1, undefined4 param_2)
 * body: 15c0:9836-15c0:98a8;15c0:98aa-15c0:98e2;15c0:98e4-15c0:98f2;15c0:98f4-15c0:9b8e;15c0:9b90-15c0:9c23
 */

/* WARNING: Removing unreachable block (ram,0x15c0984a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_15c0_9836(undefined2 param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined2 *puVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined2 uVar13;
  uint uVar14;
  byte local_272 [10];
  undefined1 local_268 [252];
  undefined2 local_16c [2];
  undefined1 local_168 [128];
  undefined1 local_e8 [128];
  uint local_68 [5];
  uint local_5e;
  int local_5c;
  ulong local_5a;
  undefined2 local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  uint *local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 *local_38;
  uint *local_36;
  undefined2 local_34;
  uint *local_32;
  undefined2 local_30;
  uint *local_2e;
  undefined2 *local_2c;
  uint *local_2a;
  undefined2 local_28;
  uint *local_26;
  undefined2 local_24;
  uint *local_22;
  char local_20 [14];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar13 = 0;
  lVar6 = GETFREESPACE();
  if (lVar6 < 3700000) {
    LOADSTRING(0x1778,0x80,local_e8,unaff_SS,0x880);
    LOADSTRING(0x1778,0x80,local_168,unaff_SS,0xf);
    FUN_1008_224c(local_268,unaff_SS,0x100);
    MESSAGEBOX(0x1008,0,local_e8,unaff_SS,local_268,unaff_SS);
  }
  else {
    iVar3 = FUN_12d8_096a();
    if (iVar3 == 0) {
      FUN_1070_0000(1,0x11,1);
      FUN_1610_6c50(&local_12,unaff_SS);
      if ((*(byte *)0x9f0c & 8) == 0) {
        if ((*(byte *)0x9f08 & 2) == 0) {
          uStack_4 = 0x8280;
        }
        else {
          uStack_4 = 0x8200;
        }
      }
      else {
        uStack_4 = 0x2ca;
      }
      local_6 = 0;
      DAT_1628_2bf6 =
           CREATEWINDOW((uint *)&UINT_1628_1610,0,DAT_1628_2be8,0,0,local_c - local_10,
                        local_e - local_12,local_10,local_12,0,uStack_4,param_2,0x1b63,
                        (uint *)&UINT_1628_1620,uVar13);
      if (DAT_1628_2bf6 != 0) {
        uVar14 = DAT_1628_2bf6;
        GETCLIENTRECT(0x1778,&local_12,unaff_SS);
        uVar12 = 0x994d;
        DAT_1628_2526 = GETMENU(0x1778,DAT_1628_2bf6,uVar14);
        if (DAT_1628_2526 == 0) {
          DAT_1628_2526 = CREATEMENU(0x1778);
          uVar12 = DAT_1628_2bf6;
          SETMENU(0x1778,DAT_1628_2526);
        }
        if ((_DAT_1628_0142 & 1) == 0) {
          uVar11 = 0x1b7d;
          puVar9 = (uint *)&UINT_1628_1628;
          uVar10 = 0x11c;
          uVar13 = 0x4600;
          puVar8 = (undefined2 *)0x0;
        }
        else {
          uVar11 = 0x1b73;
          uVar10 = 0;
          puVar9 = (uint *)0x0;
          uVar13 = 0x4630;
          local_a = 0;
          local_8 = 0;
          puVar8 = (undefined2 *)CONCAT22(unaff_SS,&local_a);
        }
        DAT_1628_2bf4 =
             CREATEWINDOW(0x1778,puVar8,DAT_1628_2be8,(ulong)DAT_1628_2bf6 << 0x10,local_c,local_e,
                          local_10,local_12,0,uVar13,uVar10,puVar9,uVar11,(uint *)&UINT_1628_1620,
                          uVar12);
        if (DAT_1628_2bf4 != 0) {
          SHOWWINDOW(0x1778,5);
          FUN_15c0_95f4();
          puVar9 = local_68;
          for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
            puVar1 = puVar9;
            puVar9 = puVar9 + 2;
            puVar1[0] = 0;
            puVar1[1] = 0;
          }
          puVar4 = local_16c;
          for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
            puVar8 = puVar4;
            puVar4 = puVar4 + 1;
            *puVar8 = 0;
          }
          FUN_15c0_9cf0((undefined2 *)CONCAT22(unaff_SS,local_16c));
          iVar3 = GETPRIVATEPROFILEINT
                            (0x1778,local_16c,unaff_SS,1,0x1b8d,(uint *)&UINT_1628_1620,0x11d);
          if (iVar3 != 0) {
            _DAT_1628_0142 = _DAT_1628_0142 | 8;
          }
          iVar3 = GETPRIVATEPROFILEINT
                            (0x1778,local_16c,unaff_SS,0,0x124,(uint *)&UINT_1628_1628,299);
          if (iVar3 != 0) {
            _DAT_1628_0142 = _DAT_1628_0142 | 4;
          }
          uVar7 = GETPRIVATEPROFILEINT
                            (0x1778,local_16c,unaff_SS,0,0x1b96,(uint *)&UINT_1628_1620,0x1ba8);
          uVar13 = (undefined2)((ulong)uVar7 >> 0x10);
          DAT_1628_010a = (undefined2)uVar7;
          local_68[0] = 0x48;
          local_68[1] = 0x102;
          local_68[2] = 0;
          local_68[3] = 0;
          local_68[4] = DAT_1628_2be8;
          local_5e = DAT_1628_2bf6;
          local_5c = DAT_1628_2bf4;
          local_5a = _DAT_1628_0142;
          local_56 = DAT_1628_2c00;
          local_54 = DAT_1628_010c;
          local_50 = DAT_1628_0110;
          local_4c = 0x94ac;
          local_4a = (uint *)&UINT_1628_15c0;
          local_48 = 0x1c;
          local_46 = 0x1260;
          local_44 = FUN_15c0_8208();
          local_40 = DAT_1628_252c;
          local_3c = 0;
          local_38 = (undefined2 *)&DAT_1628_1c12;
          local_36 = (uint *)&UINT_1628_1620;
          local_34 = 0x1bb1;
          local_32 = (uint *)&UINT_1628_1620;
          local_30 = 0x1bc1;
          local_2e = (uint *)&UINT_1628_1620;
          local_2c = (undefined2 *)&DAT_1628_1bd0;
          local_2a = (uint *)&UINT_1628_1620;
          local_28 = 0x1be2;
          local_26 = (uint *)&UINT_1628_1620;
          local_24 = 0x132;
          local_22 = (uint *)&UINT_1628_1628;
          local_42 = uVar13;
          FUN_1298_13b8(local_68,unaff_SS);
          FUN_1298_0212(0xc200,0xc220,0x800,0x800);
          LOADSTRING((undefined2 *)&DAT_1628_1298,0xe,local_20,unaff_SS,0x881);
          FUN_1248_0000((char *)CONCAT22(unaff_SS,local_20),(char *)0x16201aa0);
          FUN_1248_0000((char *)0x0,(char *)CONCAT22(unaff_SS,local_272 + 1));
          pbVar5 = local_272;
          uVar12 = 0xffff;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
          } while (*pbVar5 != 0);
          local_272[~uVar12] = 0;
          pbVar5 = local_272;
          uVar12 = 0xffff;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
          } while (*pbVar5 != 0);
          if (~uVar12 - 1 < 0x100) {
            pbVar5 = local_272;
            iVar3 = -1;
            do {
              pbVar5 = pbVar5 + 1;
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
            } while (*pbVar5 != 0);
            local_272[0] = ~(byte)iVar3 - 1;
          }
          else {
            local_272[0] = 0xff;
          }
          FUN_15d0_ad4c((byte *)CONCAT22(unaff_SS,local_272));
          FUN_1130_0d46();
          FUN_1070_0000(0x1000,0xf,1);
          FUN_12a8_04ae(-0x63dc,0x15c0);
          FUN_12d8_0c1c();
          bVar2 = FUN_15c0_8782();
          puVar9 = (uint *)&UINT_1628_1620;
          DAT_1628_256a =
               GETPRIVATEPROFILEINT
                         (0x12d8,local_16c,unaff_SS,1,0x139,(uint *)&UINT_1628_1628,
                          (undefined2 *)&DAT_1628_1bee);
          FUN_15c0_9c7c(param_1);
          UPDATEWINDOW(0x1778,DAT_1628_2bf6,puVar9);
          DAT_1628_2528 = SETCLIPBOARDVIEWER(0x1778,DAT_1628_2bf6);
          FUN_15e8_3dac();
          return (int)CONCAT31(extraout_var,bVar2);
        }
      }
    }
  }
  return 0;
}


