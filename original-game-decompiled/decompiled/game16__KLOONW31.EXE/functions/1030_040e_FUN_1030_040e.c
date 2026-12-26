
/* ==== FUN_1030_040e @ 1030:040e ==== 
 * signature: undefined __stdcall16far FUN_1030_040e(char param_1)
 * body: 1030:040e-1030:0470;1030:0472-1030:0478;1030:047a-1030:0506
 */

void __stdcall16far FUN_1030_040e(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_2a [13];
  undefined4 local_10;
  undefined4 local_8;
  char local_3;
  
  uVar4 = (undefined2)((ulong)DAT_1620_4660 >> 0x10);
  iVar3 = (int)DAT_1620_4660;
  iVar1 = *(int *)(iVar3 + 0x5f16);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = iVar3 + iVar1 * 0x18;
  local_8 = *(undefined4 *)(iVar2 + 0xfac);
  local_3 = param_1;
  if (param_1 == '\0') {
    if ((*(int *)(iVar3 + iVar1 * 0x18 + 0x1f3c) == (int)local_8) &&
       (*(int *)(iVar3 + iVar1 * 0x18 + 0x1f3e) == *(int *)(iVar2 + 0xfae))) {
      local_3 = '\0';
    }
    else {
      local_3 = '\x01';
    }
    if (local_3 == '\0') {
      local_10 = 0;
      FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_2a),*(undefined4 *)0x4660,0,0x28,iVar1);
      local_3 = local_10._2_2_ == 0 && (int)local_10 == 0;
    }
  }
  if (local_3 != '\0') {
    iVar3 = (int)*(undefined4 *)0x4660;
    if (*(int *)(iVar3 + 0x5f14) != 0) {
      FUN_1068_0158(-1,-1,(int *)CONCAT22(*(undefined2 *)0x4662,
                                          (int *)((int)(undefined2 *)&DAT_1628_2ad8 +
                                                 iVar3 + iVar1 * 8)));
    }
    FUN_14c8_03ea(0,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  }
  return;
}


