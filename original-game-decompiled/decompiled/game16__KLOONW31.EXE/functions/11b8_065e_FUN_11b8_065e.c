
/* ==== FUN_11b8_065e @ 11b8:065e ==== 
 * signature: undefined2 __stdcall16far FUN_11b8_065e(char param_1)
 * body: 11b8:065e-11b8:0868
 */

undefined2 __stdcall16far FUN_11b8_065e(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  ulong uVar6;
  undefined4 local_16;
  undefined2 local_12 [2];
  long local_e;
  long local_a;
  undefined2 local_4;
  
  uVar1 = *(uint *)0x4660;
  local_4 = *(undefined2 *)0x4662;
  uVar6 = (ulong)uVar1;
  if (*(char *)((int)DAT_1628_2592 + 0x4a) != '\0') {
    if (*(int *)0x4644 != 0) {
      FUN_1108_0182();
    }
    if (param_1 != '\0') {
      *(undefined1 *)(uVar1 + 0x5f2f) = 1;
      FUN_11b8_2124(CONCAT22(local_4,uVar1 + 0xfa8));
    }
    DAT_1628_2596 = 1;
    if ((*(char *)0x4617 == '\0') && (*(char *)0x7858 != '\0')) {
      FUN_15d0_901c();
    }
    *(undefined1 *)(uVar1 + 0x5f31) = 1;
    *(undefined1 *)(uVar1 + 0x5f2e) = 1;
    *(undefined4 *)(uVar1 + 0x511e) = 0;
    *(undefined4 *)(uVar1 + 0x5122) = 0;
    *(undefined4 *)(uVar1 + 0x5126) = 0;
    *(undefined4 *)(uVar1 + 0x512a) = 0;
    if ((*(char *)(uVar1 + 0x5f33) == '\0') && (*(char *)0x4638 != '\0')) {
      FUN_1150_03be(1,'\x01',uVar1,local_4);
      FUN_1150_03be(2,'\x01',uVar1,local_4);
    }
    if (((int)DAT_1628_2592 == 0x467c) && (DAT_1628_2592._2_2_ == (uint *)&UINT_1628_1620)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 6;
    }
    FUN_1018_11e6(iVar2);
    FUN_11a8_03d0();
    FUN_15c0_8198((undefined4 *)((int)DAT_1628_2592 + 0x1c),(int)(DAT_1628_2592 >> 0x10));
    uVar3 = (undefined2)(DAT_1628_2592 >> 0x10);
    FUN_15c0_7f5c(*(int *)((int)DAT_1628_2592 + 0x7f0) == 3,
                  *(uint *)((int)*(undefined4 *)0x4660 + 0x5f1a),
                  (undefined4 *)((int)DAT_1628_2592 + 0x1c),uVar3);
    if (*(char *)0x784e != '\0') {
      *(undefined1 *)0x77a3 = 1;
      uVar3 = FUN_15d0_a70c();
      *(undefined2 *)0x77fe = uVar3;
      if (DAT_1628_2592 == 0x1620467c) {
        if (DAT_1628_0ce4 != '\0') {
          plVar4 = (long *)FUN_1018_0674(local_12,(undefined4 *)
                                                  CONCAT22(local_4,(undefined4 *)(uVar1 + 12000)));
          local_e = *plVar4;
          local_a = local_e;
          FUN_12d8_117c(local_e);
          DAT_1628_0ce4 = '\0';
        }
        FUN_1610_70d8(1);
        FUN_15c0_a5e2();
      }
    }
    if (*(char *)0x784e != '\0') {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
      uVar3 = extraout_DX;
      uVar5 = FUN_1018_03bc();
      local_4 = uVar3;
      FUN_1018_0392(*(undefined4 *)0x779a);
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      FUN_15d0_951a();
      FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
      FUN_1018_0392(CONCAT22(local_4,uVar5));
    }
    uVar6 = DAT_1628_2592;
    if (DAT_1628_2592 == 0x1620467c) {
      uVar6 = FUN_1070_0000(0x20,5,1);
      uVar6 = uVar6 & 0xffff;
    }
  }
  return (int)uVar6;
}


