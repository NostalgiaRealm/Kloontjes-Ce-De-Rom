
/* ==== FUN_15c0_8782 @ 15c0:8782 ==== 
 * signature: bool __cdecl16far FUN_15c0_8782(void)
 * body: 15c0:8782-15c0:8a76;15c0:8a78-15c0:8a84;15c0:8a86-15c0:8a8a;15c0:8a8c-15c0:8a90;15c0:8a92-15c0:8a96;15c0:8a98-15c0:8a9c;15c0:8a9e-15c0:8aa2;15c0:8aa4-15c0:8b00
 */

bool __cdecl16far FUN_15c0_8782(void)

{
  uint *puVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined1 local_242 [256];
  uint local_142 [3];
  uint *local_13c;
  undefined2 local_13a;
  uint *local_138;
  undefined2 local_136;
  uint *local_134;
  undefined2 local_132;
  uint *local_130;
  undefined2 local_12e;
  uint *local_12c;
  undefined2 local_12a;
  uint *local_128;
  char *local_126;
  uint *local_124;
  undefined2 local_122;
  uint *local_120;
  undefined2 *local_11e;
  uint *local_11c;
  undefined2 local_11a;
  uint *local_118;
  undefined2 local_116;
  uint *local_114;
  char *local_112;
  uint *local_110;
  char *local_10e;
  uint *local_10c;
  undefined2 local_10a;
  uint *local_108;
  undefined2 local_106;
  uint *local_104;
  char *local_102;
  uint *local_100;
  char *local_fe;
  uint *local_fc;
  undefined2 *local_fa;
  uint *local_f8;
  undefined2 local_f6;
  uint *local_f4;
  undefined2 local_f2;
  uint *local_f0;
  char *local_ee;
  uint *local_ec;
  undefined2 local_ea;
  uint *local_e8;
  undefined2 local_e6;
  uint *local_e4;
  undefined2 local_e2;
  uint *local_e0;
  undefined2 local_de;
  uint *local_dc;
  undefined2 local_da;
  uint *local_d8;
  undefined2 local_d6;
  uint *local_d4;
  undefined2 local_d2;
  uint *local_d0;
  undefined2 local_ce;
  uint *local_cc;
  undefined2 local_ca;
  uint *local_c8;
  undefined2 local_c6;
  uint *local_c4;
  undefined2 local_c2;
  uint *local_c0;
  undefined2 local_be;
  uint *local_bc;
  char *local_ba;
  uint *local_b8;
  undefined2 local_b6;
  uint *local_b4;
  undefined2 local_b2;
  uint *local_b0;
  undefined2 local_ae;
  uint *local_ac;
  undefined2 local_aa;
  uint *local_a8;
  undefined2 local_a6;
  uint *local_a4;
  undefined2 local_a2;
  uint *local_a0;
  undefined2 local_9e;
  uint *local_9c;
  undefined2 local_9a;
  uint *local_98;
  undefined2 local_96;
  uint *local_94;
  undefined2 local_92;
  uint *local_90;
  undefined2 local_8e;
  uint *local_8c;
  undefined2 local_8a;
  uint *local_88;
  undefined2 local_86;
  uint *local_84;
  undefined2 local_82;
  uint *local_80;
  undefined2 local_7e;
  uint *local_7c;
  undefined2 local_7a;
  uint *local_78;
  undefined2 *local_76;
  uint *local_74;
  undefined2 local_72;
  uint *local_70;
  undefined2 local_6e;
  uint *local_6c;
  undefined2 local_6a;
  uint *local_68;
  undefined2 local_5e;
  uint *local_5c;
  undefined1 local_5a [82];
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  puVar5 = local_142;
  for (iVar4 = 0x3a; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 2;
    puVar1[0] = 0;
    puVar1[1] = 0;
  }
  local_142[0] = 0xe8;
  local_142[1] = 0x100;
  local_142[2] = 0x24fc;
  local_13c = (uint *)&UINT_1628_1628;
  local_13a = 0x24c4;
  local_138 = (uint *)&UINT_1628_1628;
  local_136 = 0x2520;
  local_134 = (uint *)&UINT_1628_1628;
  local_132 = 0x24dc;
  local_130 = (uint *)&UINT_1628_1628;
  local_12e = 0x24d0;
  local_12c = (uint *)&UINT_1628_1628;
  local_12a = 0x251c;
  local_128 = (uint *)&UINT_1628_1628;
  local_126 = (char *)s_QTNOTIFY_1628_197d + 1;
  local_124 = (uint *)&UINT_1628_1620;
  local_122 = 0x24e0;
  local_120 = (uint *)&UINT_1628_1628;
  local_11e = (undefined2 *)&DAT_1628_24e4;
  local_11c = (uint *)&UINT_1628_1628;
  local_11a = 0x50;
  local_118 = (uint *)&UINT_1628_1628;
  local_116 = 0x2518;
  local_114 = (uint *)&UINT_1628_1628;
  local_112 = (char *)s__CMgrTerminate_1628_196e + 0xc;
  local_110 = (uint *)&UINT_1628_1620;
  local_10e = (char *)s__CMgrTerminate_1628_196e + 4;
  local_10c = (uint *)&UINT_1628_1620;
  local_10a = 0x196a;
  local_108 = (uint *)&UINT_1628_1620;
  local_106 = 0x1962;
  local_104 = (uint *)&UINT_1628_1620;
  local_102 = (char *)s_ver_dll_1628_195a;
  local_100 = (uint *)&UINT_1628_1620;
  local_fe = (char *)s__CMgrInitialize_1628_194a + 8;
  local_fc = (uint *)&UINT_1628_1620;
  local_fa = (undefined2 *)&DAT_1628_190e;
  local_f8 = (uint *)&UINT_1628_1620;
  local_f6 = 0x1900;
  local_f4 = (uint *)&UINT_1628_1620;
  local_f2 = 0x18fc;
  local_f0 = (uint *)&UINT_1628_1620;
  local_ee = (char *)s_toolhelp_dll_1628_1986 + 8;
  local_ec = (uint *)&UINT_1628_1620;
  local_ea = 0x24f2;
  local_e8 = (uint *)&UINT_1628_1628;
  local_e6 = 0x2510;
  local_e4 = (uint *)&UINT_1628_1628;
  local_e2 = 0x24aa;
  local_e0 = (uint *)&UINT_1628_1628;
  local_de = 0x24ae;
  local_dc = (uint *)&UINT_1628_1628;
  local_da = 0x24c8;
  local_d8 = (uint *)&UINT_1628_1628;
  local_d6 = 0x24cc;
  local_d4 = (uint *)&UINT_1628_1628;
  local_d2 = 0x24b6;
  local_d0 = (uint *)&UINT_1628_1628;
  local_ce = 0x24bc;
  local_cc = (uint *)&UINT_1628_1628;
  local_ca = 0x24d9;
  local_c8 = (uint *)&UINT_1628_1628;
  local_c6 = 0x2506;
  local_c4 = (uint *)&UINT_1628_1628;
  local_c2 = 0x24f4;
  local_c0 = (uint *)&UINT_1628_1628;
  local_be = 0x24ba;
  local_bc = (uint *)&UINT_1628_1628;
  local_ba = (char *)s_toolhelp_dll_1628_1986 + 2;
  local_b8 = (uint *)&UINT_1628_1620;
  local_b6 = 0x24e2;
  local_b4 = (uint *)&UINT_1628_1628;
  local_b2 = 0x199e;
  local_b0 = (uint *)&UINT_1628_1620;
  local_ae = 0x19a6;
  local_ac = (uint *)&UINT_1628_1620;
  local_aa = 0x19a2;
  local_a8 = (uint *)&UINT_1628_1620;
  local_a6 = 0x24d8;
  local_a4 = (uint *)&UINT_1628_1628;
  local_a2 = 0x2514;
  local_a0 = (uint *)&UINT_1628_1628;
  local_9e = 0x250a;
  local_9c = (uint *)&UINT_1628_1628;
  local_9a = 0x24f8;
  local_98 = (uint *)&UINT_1628_1628;
  local_96 = 0x24fe;
  local_94 = (uint *)&UINT_1628_1628;
  local_92 = 0x24d4;
  local_90 = (uint *)&UINT_1628_1628;
  local_8e = 0x250c;
  local_8c = (uint *)&UINT_1628_1628;
  local_8a = 0x24ec;
  local_88 = (uint *)&UINT_1628_1628;
  local_86 = 0x24ea;
  local_84 = (uint *)&UINT_1628_1628;
  local_82 = 0x2504;
  local_80 = (uint *)&UINT_1628_1628;
  local_7e = 0x2500;
  local_7c = (uint *)&UINT_1628_1628;
  local_7a = 0x24f6;
  local_78 = (uint *)&UINT_1628_1628;
  local_76 = (undefined2 *)&DAT_1628_24f0;
  local_74 = (uint *)&UINT_1628_1628;
  local_72 = 0x24e6;
  local_70 = (uint *)&UINT_1628_1628;
  local_6e = 0x24c0;
  local_6c = (uint *)&UINT_1628_1628;
  local_6a = 0x24da;
  local_68 = (uint *)&UINT_1628_1628;
  local_5e = 0x24b2;
  local_5c = (uint *)&UINT_1628_1628;
  puVar7 = (undefined2 *)&DAT_1628_1298;
  bVar2 = FUN_1298_0e18(local_142,unaff_SS);
  local_8 = (uint)CONCAT31(extraout_var,bVar2);
  uVar6 = local_8;
  if (local_8 == 0) {
    uVar3 = GETVERSION((undefined2 *)&DAT_1628_1298);
    local_4 = GETDC(0x1778,DAT_1628_2bf6);
    local_6 = GETDEVICECAPS(0x1778,0xe);
    iVar4 = GETDEVICECAPS(0x1778,0xc);
    if (iVar4 * local_6 == 8) {
      GETDEVICECAPS(0x1778,0x26);
    }
    puVar7 = (undefined2 *)0x1778;
    RELEASEDC(0x1778,local_4);
    if (((byte)uVar3 < 3) ||
       ((uVar6 = local_8, (byte)uVar3 == 3 && ((byte)((uint)uVar3 >> 8) < 10)))) {
      uVar6 = 1;
    }
  }
  if (uVar6 == 0) {
    iVar4 = FUN_12c0_0826();
    return (bool)('\x01' - (iVar4 == 0));
  }
  if (uVar6 == 0x66) {
    iVar4 = 0x806;
    goto LAB_15c0_8aa7;
  }
  if (uVar6 < 0x67) {
    bVar2 = (byte)uVar6;
    if (bVar2 == 3) {
      iVar4 = 0x803;
      goto LAB_15c0_8aa7;
    }
    if (bVar2 < 4) {
      if (bVar2 == 1) {
        iVar4 = 0x801;
        goto LAB_15c0_8aa7;
      }
      if (bVar2 == 2) {
        iVar4 = 0x802;
        goto LAB_15c0_8aa7;
      }
    }
    else {
      if (bVar2 == 100) {
        iVar4 = 0x804;
        goto LAB_15c0_8aa7;
      }
      if (bVar2 == 0x65) {
        iVar4 = 0x805;
        goto LAB_15c0_8aa7;
      }
    }
  }
  iVar4 = 0x808;
LAB_15c0_8aa7:
  if (iVar4 != 0) {
    LOADSTRING(puVar7,0x52,local_5a,unaff_SS,0x800);
    LOADSTRING(0x1778,0x100,local_242,unaff_SS,iVar4);
    MESSAGEBOX(0x1778,0x10,local_5a,unaff_SS,local_242,unaff_SS);
  }
  return uVar6 == 0;
}


