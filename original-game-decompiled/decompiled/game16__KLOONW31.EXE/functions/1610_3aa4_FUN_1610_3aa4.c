
/* ==== FUN_1610_3aa4 @ 1610:3aa4 ==== 
 * signature: long * __stdcall16far FUN_1610_3aa4(int param_1)
 * body: 1610:3aa4-1610:3af4;1610:3af6-1610:3afa;1610:3afc-1610:3b4e;1610:3b50-1610:3bbe;1610:3bc0-1610:3bf4
 */

long * __stdcall16far FUN_1610_3aa4(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte local_142 [262];
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  uint *local_30;
  undefined4 local_2c;
  uint *local_28;
  long local_14;
  long *local_10;
  long local_c;
  long *local_8;
  uint *local_6;
  
  local_8 = (long *)0x0;
  local_6 = (uint *)0x0;
  if ((DAT_1628_108e == (undefined4 *)0x0) || (DAT_1628_10be != '\0')) goto LAB_1610_3bd2;
  DAT_1628_10be = 1;
  if ((char *)param_1 == (char *)s_M6110__MATH___floating_point_err_1628_238b + 1) {
LAB_1610_3aeb:
    uVar1 = 0x65;
LAB_1610_3aff:
    FUN_1260_009e(CONCAT22(0x103,uVar1),(byte *)CONCAT22(unaff_SS,local_142));
    local_6 = FUN_10a0_18f8((byte *)CONCAT22(unaff_SS,local_142));
    if (DAT_1628_1092 == (uint *)0x0) {
      DAT_1628_1092 = FUN_1068_05e8(1,1);
      if ((int)((ulong)DAT_1628_1092 >> 0x10) == 0 && (uint *)DAT_1628_1092 == (uint *)0x0)
      goto LAB_1610_3bcd;
      **(undefined1 **)DAT_1628_1092 = 0;
    }
    else {
      FUN_1120_089a(1,1,(undefined2 *)0x162810bf,(int *)DAT_1628_1092);
    }
    local_3c = 6;
    local_30 = local_6;
    local_34 = 1;
    local_2c = 1;
    local_28 = DAT_1628_1092;
    local_38 = DAT_1628_108e;
    FUN_1510_0464((long *)CONCAT22(unaff_SS,&local_c),(long *)CONCAT22(unaff_SS,&local_14),
                  (undefined4 *)CONCAT22(unaff_SS,&local_3c),3,0x2bd,0,DAT_1628_108e);
    if (local_14 == 4) {
      local_8 = (long *)local_10;
    }
    else {
      FUN_1058_078a(local_14,local_10);
    }
  }
  else {
    if ((char *)param_1 == (char *)s_M6111__MATH___floating_point_err_1628_23c3 + 0x2d) {
      uVar1 = 100;
      goto LAB_1610_3aff;
    }
    if (param_1 == 0x5ae6) {
      uVar1 = 99;
      goto LAB_1610_3aff;
    }
    if (param_1 == 0x5aeb) {
      uVar1 = 0x62;
      goto LAB_1610_3aff;
    }
    if (param_1 == 0x6dc4) goto LAB_1610_3aeb;
  }
LAB_1610_3bcd:
  DAT_1628_10be = '\0';
LAB_1610_3bd2:
  FUN_1058_0774((long *)DAT_1628_1092);
  FUN_1058_0774((long *)local_6);
  DAT_1628_1092 = (uint *)0x0;
  return local_8;
}


