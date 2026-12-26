
/* ==== FUN_1198_0356 @ 1198:0356 ==== 
 * signature: undefined __stdcall16far FUN_1198_0356(int param_1, undefined2 param_2)
 * body: 1198:0356-1198:0400;1198:0402-1198:050d
 */

void __stdcall16far FUN_1198_0356(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar6 = FUN_1170_0030(CONCAT22(param_2,param_1));
  FUN_1198_1552(*(int *)(param_1 + 0x804));
  FUN_1068_03a2(1,(long *)(param_1 + 0x10),param_2);
  FUN_15c0_81ba((long *)(param_1 + 0x1c),param_2);
  FUN_1198_00d0((int *)(param_1 + 0x48),param_2);
  uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar3 = 0x18;
    iVar2 = 1;
    do {
      if (*(char *)(iVar1 + iVar3 + 0x10) == '\0') {
        uVar5 = (undefined2)((ulong)DAT_1628_0bea >> 0x10);
        if (iVar3 == 0x18) {
          FUN_1188_0a64((long *)(*(int *)(iVar1 + 0x20) * 0x168 + *DAT_1628_0bea + -0x148),
                        ((int *)DAT_1628_0bea)[1]);
        }
        else {
          FUN_15e0_601e((undefined4 *)
                        (*(int *)(iVar1 + iVar3 + 8) * 0x168 + *DAT_1628_0bea + -0x148),
                        ((int *)DAT_1628_0bea)[1]);
        }
      }
      iVar3 = iVar3 + 0x18;
      iVar2 = iVar2 + 1;
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar2 <= *(int *)(iVar1 + 8));
  }
  FUN_1068_03a2(1,(long *)(param_1 + 0x92),param_2);
  if (*(char *)0x784e != '\0') {
    FUN_1198_1142();
    FUN_1068_03a2(1,(long *)(param_1 + 0x38),param_2);
  }
  FUN_1068_03a2(1,(long *)(param_1 + 0x30),param_2);
  FUN_1068_03a2(1,(long *)(param_1 + 0x34),param_2);
  FUN_1068_03a2(1,(long *)(param_1 + 0x40),param_2);
  FUN_15c0_f584((long *)*(undefined4 *)(param_1 + 0x66));
  *(undefined4 *)(param_1 + 0x66) = 0;
  FUN_1068_03a2(1,(long *)(param_1 + 0x3c),param_2);
  FUN_1068_03a2(1,(long *)(param_1 + 0xc),param_2);
  FUN_1068_03a2(1,(long *)(param_1 + 0x14),param_2);
  FUN_1608_6218(param_1,param_2);
  FUN_1170_0030(uVar6);
  FUN_15d0_6e6c();
  return;
}


