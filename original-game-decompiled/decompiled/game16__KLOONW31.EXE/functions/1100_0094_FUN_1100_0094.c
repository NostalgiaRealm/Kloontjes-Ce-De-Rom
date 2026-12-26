
/* ==== FUN_1100_0094 @ 1100:0094 ==== 
 * signature: undefined __stdcall16far FUN_1100_0094(char param_1, char param_2, char param_3, undefined1 param_4, undefined1 param_5, int param_6, int param_7, undefined1 param_8)
 * body: 1100:0094-1100:026a
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far
FUN_1100_0094(char param_1,char param_2,char param_3,undefined1 param_4,undefined1 param_5,
             int param_6,int param_7,undefined1 param_8)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_44 [32];
  byte local_24 [33];
  char local_3;
  
  DAT_1628_2725 = param_8;
  FUN_12d8_0c9c(CONCAT22(param_7,param_6),0x784e,(uint *)&UINT_1628_1620);
  uVar1 = FUN_12d8_15ae(local_44,unaff_SS,(byte *)CONCAT22(unaff_SS,local_24));
  uVar5 = DAT_1628_1de2;
  local_3 = (char)uVar1;
  *(undefined1 *)0x7859 = param_4;
  if (local_3 == '\0') {
    *(undefined2 *)0x4656 = 0x46;
    return;
  }
  if (param_3 == '\0') {
    DAT_1620_784e = '\0';
  }
  if (param_2 == '\0') {
    *(undefined1 *)0x7885 = 1;
  }
  if ((param_7 != 0 || param_6 != 0) && ((*(byte *)(param_6 + 7) & 0xc0) != 0xc0)) {
    DAT_1620_784e = '\0';
  }
  iVar2 = FUN_12d8_190e(&DAT_1620_4644);
  *(bool *)0x4638 = iVar2 == 0;
  FUN_1600_198c();
  FUN_1608_484a();
  FUN_1600_1994();
  if (DAT_1620_784e != '\0') {
    FUN_1600_1992();
    FUN_1608_5ea8();
  }
  FUN_15d0_7c8e();
  FUN_15d0_7cec();
  FUN_13e0_07d8();
  FUN_15d0_d2aa();
  FUN_1608_3fd8();
  FUN_1600_1990();
  FUN_1600_198a();
  FUN_1600_198e();
  FUN_1600_1964(param_5,param_1 == '\0');
  uVar5 = extraout_DX;
  piVar3 = (int *)FUN_12b8_0276();
  DAT_1620_791c = *(undefined4 *)(*piVar3 + 2);
  DAT_1620_7920 = *(undefined4 *)(*piVar3 + 6);
  if (0 < (int)DAT_1620_791c) {
    iVar2 = FUN_1320_0eec();
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1620_791c._0_2_ = (int)DAT_1620_791c - iVar2;
  }
  FUN_1068_0158(4,4,(int *)&DAT_1620_791c);
  uVar1 = extraout_DX_00;
  uVar4 = FUN_1010_03a0();
  uVar5 = DAT_1628_1de2;
  *(undefined2 *)0x7940 = uVar4;
  *(undefined2 *)0x7942 = uVar1;
  *(undefined2 *)0x7934 = uVar4;
  *(undefined2 *)0x7936 = uVar1;
  *(undefined2 *)0x7930 = uVar4;
  *(undefined2 *)0x7932 = uVar1;
  *(undefined4 *)0x792c = 0;
  *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f12) = 0;
  *(undefined2 *)((int)*(undefined4 *)0x4660 + 0x5f0c) = 0;
  uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660;
  *(undefined4 *)(iVar2 + 0x5f04) = DAT_1620_791c;
  *(undefined4 *)(iVar2 + 0x5f08) = DAT_1620_7920;
  *(undefined4 *)((int)*(undefined4 *)0x4660 + 0x5f00) = 0;
  FUN_1608_a660();
  FUN_1260_0004();
  return;
}


