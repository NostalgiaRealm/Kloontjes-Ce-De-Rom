
/* ==== FUN_1600_0ac6 @ 1600:0ac6 ==== 
 * signature: undefined __stdcall16far FUN_1600_0ac6(long param_1)
 * body: 1600:0ac6-1600:0c03
 */

void __stdcall16far FUN_1600_0ac6(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_3;
  
  local_c = (undefined4 *)CONCAT22(DAT_1628_1de0,(undefined4 *)0x4660);
  *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f31) = 0;
  *(undefined1 *)((int)*local_c + 0x5f2e) = 0;
  DAT_1628_2596 = 0;
  if ((((*(long *)((int)*local_c + 0x511e) != 0) || (*(long *)((int)*local_c + 0x5122) != 0)) ||
      (*(long *)((int)*local_c + 0x5126) != 0)) || (*(long *)((int)*local_c + 0x512a) != 0)) {
    iVar2 = 6;
    do {
      FUN_10a0_18d4(CONCAT22(iVar2,0x10));
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x7e);
  }
  iVar2 = *(int *)((int)DAT_1628_2592 + 0x804);
  FUN_15d8_b4b8((long *)CONCAT13(iVar2 >> 0xf,(int3)iVar2),7);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_8));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  if (*(char *)((int)*local_c + 0x5f33) == '\0') {
    uVar1 = FUN_1030_0044((int)*local_c,(int)((ulong)*local_c >> 0x10));
    if ((char)uVar1 == '\0') {
      FUN_1030_008e(2,(undefined4 *)*local_c);
      local_3 = 0;
    }
    else {
      FUN_1218_06c0(*local_c);
    }
  }
  else {
    FUN_1218_06c0(*local_c);
    FUN_1218_06e4((undefined2 *)*local_c);
    local_3 = 1;
  }
  uVar1 = FUN_1030_0044((int)*local_c,(int)((ulong)*local_c >> 0x10));
  if ((char)uVar1 != '\0') {
    *(undefined1 *)((int)*local_c + 0x5f33) = 1;
  }
  if (param_1 == 4) {
    FUN_1018_111a('\x01');
  }
  FUN_1608_6fbe((int)local_8,(uint *)((ulong)local_8 >> 0x10));
  return;
}


