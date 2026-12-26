
/* ==== FUN_15c0_4acc @ 15c0:4acc ==== 
 * signature: undefined __stdcall16far FUN_15c0_4acc(char param_1, int param_2, uint param_3, int param_4, undefined4 * param_5, undefined2 param_6, int param_7)
 * body: 15c0:4acc-15c0:4b2a;15c0:4b2c-15c0:4b6f;15c0:4b8a-15c0:4b96;15c0:4b98-15c0:4baa;15c0:4bac-15c0:4c66;15c0:4c68-15c0:4c9a
 */

void __stdcall16far
FUN_15c0_4acc(char param_1,int param_2,uint param_3,int param_4,undefined4 *param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_3;
  
  local_1c = *param_5;
  local_18 = param_5[1];
  if ((param_3 == 0x10) || (param_3 == 0x11)) {
    param_3 = 8;
  }
  FUN_1040_0a6e(param_3);
  iVar3 = param_4 + -1;
  local_14 = local_1c;
  local_10 = local_18;
  if (param_4 < 2) goto switchD_15c0_4b6b_caseD_7;
  if (param_1 == '\0') {
    if (((param_7 < 0xc) || (SBORROW2(param_7,0xc))) || (1 < param_7 + -0xd)) {
      local_3 = '\0';
    }
    else {
      local_3 = '\x01';
    }
    if (local_3 == '\0') {
      pbVar4 = (byte *)0x1620196a;
      goto LAB_15c0_4b50;
    }
  }
  else {
    pbVar4 = (byte *)0x16201962;
LAB_15c0_4b50:
    FUN_10b8_06d6(pbVar4);
  }
  FUN_10b0_0e82(iVar3,iVar3);
  switch(param_7) {
  case 2:
  case 0xc:
    FUN_1158_0590((int *)CONCAT22(unaff_SS,&local_14));
    break;
  case 3:
  case 0xd:
    FUN_1358_0504(0x180018,(int *)CONCAT22(unaff_SS,&local_14));
    break;
  case 4:
  case 0xe:
    if ((iVar3 == 1) && (param_7 == 4)) {
      FUN_10b0_0e82(2,2);
    }
    FUN_1248_082a((int *)CONCAT22(unaff_SS,&local_14));
    break;
  case 5:
    iVar2 = local_10._2_2_ - iVar3;
    iVar1 = (int)local_10 - iVar3;
    local_8 = CONCAT22(iVar2,iVar1);
    local_c = local_14;
    goto joined_r0x15c04c26;
  case 6:
    iVar1 = (int)local_10 - iVar3;
    local_c = CONCAT22(local_14._2_2_,iVar1);
    iVar2 = local_10._2_2_ - iVar3;
    local_8 = CONCAT22(iVar2,(int)local_14);
joined_r0x15c04c26:
    if (((int)local_14 < iVar1) && (local_14._2_2_ < iVar2)) {
      FUN_1090_02b0(local_c);
      FUN_11f8_05e4((int)local_8,(int)((ulong)local_8 >> 0x10));
    }
    else {
      FUN_1150_02b6((int *)CONCAT22(unaff_SS,&local_14));
    }
  }
switchD_15c0_4b6b_caseD_7:
  if (0 < param_2) {
    FUN_15d0_a206(param_2);
    if (0 < iVar3) {
      FUN_1068_0158(iVar3,iVar3,(int *)CONCAT22(unaff_SS,&local_1c));
    }
    if (param_7 == 2) {
      FUN_1150_02b6((int *)CONCAT22(unaff_SS,&local_1c));
    }
    else if (param_7 == 3) {
      FUN_1358_0528(0x100010,(int *)CONCAT22(unaff_SS,&local_1c));
    }
    else if (param_7 == 4) {
      FUN_1200_04fc((int *)CONCAT22(unaff_SS,&local_1c));
    }
  }
  FUN_1140_08bc();
  return;
}


