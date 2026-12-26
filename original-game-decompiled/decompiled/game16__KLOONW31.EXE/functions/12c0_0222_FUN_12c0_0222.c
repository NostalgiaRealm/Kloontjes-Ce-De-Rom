
/* ==== FUN_12c0_0222 @ 12c0:0222 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0222(void)
 * body: 12c0:0222-12c0:034a;12c0:034c-12c0:0452;12c0:0454-12c0:048a
 */

void __cdecl16far FUN_12c0_0222(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  char *pcVar8;
  undefined2 uVar10;
  undefined4 uVar9;
  undefined1 local_12 [2];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_4;
  
  local_4 = GETDC();
  iVar2 = GETDEVICECAPS(0x1778,8);
  uVar5 = local_4;
  iVar3 = GETDEVICECAPS(0x1778,10);
  *(undefined4 *)*(undefined4 *)&DAT_1628_2a84 = 0;
  *(undefined4 *)&DAT_1628_2876 = 0;
  puVar7 = FUN_1060_03fe(iVar3,iVar2,0,0);
  uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1628_2aa0;
  *puVar1 = (uint *)puVar7;
  ((undefined2 *)puVar1)[1] = uVar6;
  puVar4 = FUN_1060_0590();
  *(uint **)(undefined4 *)&DAT_1628_10f8 = puVar4;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_10f8 + 2) = uVar6;
  puVar4 = FUN_1060_0590();
  *(uint **)(undefined4 *)&DAT_1628_10fc = puVar4;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_10fc + 2) = uVar6;
  GETSYSCOLOR(0x1060,0,uVar5);
  uVar5 = FUN_1270_0db4();
  *(undefined2 *)&DAT_1628_1102 = uVar5;
  GETSYSCOLOR(0x1270,0xf);
  uVar5 = FUN_1270_0db4();
  *(undefined2 *)&DAT_1628_1104 = uVar5;
  GETSYSCOLOR(0x1270,0x10);
  uVar5 = FUN_1270_0db4();
  *(undefined2 *)&DAT_1628_1106 = uVar5;
  uVar5 = LOADBITMAP(0x1270,0x7ff9);
  *(undefined2 *)&DAT_1628_1114 = uVar5;
  iVar2 = GETDEVICECAPS(0x1778,0xc);
  if (iVar2 == 1) {
    iVar2 = GETDEVICECAPS(0x1778,0xe);
    if (iVar2 == 1) {
      uVar5 = LOADBITMAP(0x1778,0xebc0,(uint *)&UINT_1628_1620);
      *(undefined2 *)&DAT_1628_1108 = uVar5;
      uVar5 = LOADBITMAP(0x1778,0xebd2,(uint *)&UINT_1628_1620);
      *(undefined2 *)&DAT_1628_110a = uVar5;
      uVar5 = LOADBITMAP(0x1778,0xebe4,(uint *)&UINT_1628_1620);
      *(undefined2 *)&DAT_1628_110c = uVar5;
      uVar5 = LOADBITMAP();
      *(undefined2 *)&DAT_1628_110e = uVar5;
      uVar5 = LOADBITMAP(0x1778,0xec06,(uint *)&UINT_1628_1620);
      *(undefined2 *)&DAT_1628_1110 = uVar5;
      uVar5 = *(undefined2 *)&DAT_1628_2c04;
      pcVar8 = s_RestoreButtonDnMono_1620_ec1a;
      goto LAB_12c0_03b0;
    }
  }
  uVar5 = LOADBITMAP(0x1778,0xec2e,(uint *)&UINT_1628_1620);
  *(undefined2 *)&DAT_1628_1108 = uVar5;
  uVar5 = LOADBITMAP(0x1778,0xec3c,(uint *)&UINT_1628_1620);
  *(undefined2 *)&DAT_1628_110a = uVar5;
  uVar5 = LOADBITMAP(0x1778,0xec4a,(uint *)&UINT_1628_1620);
  *(undefined2 *)&DAT_1628_110c = uVar5;
  uVar5 = LOADBITMAP();
  *(undefined2 *)&DAT_1628_110e = uVar5;
  uVar5 = LOADBITMAP(0x1778,0xec64,(uint *)&UINT_1628_1620);
  *(undefined2 *)&DAT_1628_1110 = uVar5;
  uVar5 = *(undefined2 *)&DAT_1628_2c04;
  pcVar8 = s_RestoreButtonDn_1620_ec74;
LAB_12c0_03b0:
  uVar6 = LOADBITMAP(0x1778,pcVar8);
  *(undefined2 *)&DAT_1628_1112 = uVar6;
  uVar10 = 0;
  uVar6 = LOADBITMAP(0x1778,0x7ff8);
  *(undefined2 *)&DAT_1628_1116 = uVar6;
  uVar9 = CONCAT22(uVar10,uVar6);
  iVar2 = GETOBJECT(0x1778,local_12,unaff_SS,0xe);
  if (0 < iVar2) {
    *(undefined2 *)&DAT_1628_1118 = local_10;
    *(undefined2 *)&DAT_1628_111a = local_e;
  }
  if (*(int *)&DAT_1628_111c < 1) {
    *(int *)&DAT_1628_111c = *(int *)0x9e + 2;
  }
  if ((*(byte *)&DAT_1628_2bf2 < 4) &&
     ((*(char *)&DAT_1628_2bf2 != '\x03' || (*(byte *)&DAT_1628_2bf3 < 0x95)))) {
    uVar5 = 1;
    *(undefined2 *)&DAT_1628_111e = 1;
  }
  else {
    uVar5 = GETSYSTEMMETRICS(0x1778,7,uVar9,uVar5);
    *(undefined2 *)&DAT_1628_111e = uVar5;
    uVar5 = GETSYSTEMMETRICS(0x1778,8);
  }
  *(undefined2 *)&DAT_1628_1120 = uVar5;
  if (*(int *)&DAT_1628_1122 < 1) {
    uVar5 = *(undefined2 *)&DAT_1628_111c;
    *(undefined2 *)&DAT_1628_1122 = uVar5;
    *(undefined2 *)&DAT_1628_1124 = uVar5;
  }
  if ((*(byte *)&DAT_1628_2bf2 < 4) &&
     ((*(char *)&DAT_1628_2bf2 != '\x03' || (*(byte *)&DAT_1628_2bf3 < 0x95)))) {
    *(undefined2 *)&DAT_1628_1126 = 0;
    *(undefined2 *)&DAT_1628_1128 = 0;
  }
  else {
    *(int *)&DAT_1628_1126 = *(int *)&DAT_1628_111e + -1;
    iVar2 = *(int *)&DAT_1628_1120 + -1;
    *(int *)&DAT_1628_1128 = iVar2;
    iVar2 = (iVar2 * 2 - *(int *)&DAT_1628_111c) + *(int *)&DAT_1628_1124;
    if (0 < iVar2) {
      *(int *)&DAT_1628_1124 = *(int *)&DAT_1628_1124 - iVar2;
      *(int *)&DAT_1628_1122 = *(int *)&DAT_1628_1122 - iVar2;
    }
  }
  RELEASEDC(0x1778,local_4);
  return;
}


