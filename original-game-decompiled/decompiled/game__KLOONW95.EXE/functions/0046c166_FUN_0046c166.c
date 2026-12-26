
/* ==== FUN_0046c166 @ 0046c166 ==== 
 * signature: undefined __stdcall FUN_0046c166(void)
 * body: 0046c166-0046c2cf
 */

void FUN_0046c166(void)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  int local_14;
  int local_10;
  short local_a;
  short sStack_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00470e47((byte *)&local_14,(short *)&local_6);
  if ((char)uVar1 != '\0') {
    if (local_6 == 0x1b) {
      uVar1 = FUN_0046d778();
      if ((char)uVar1 != '\0') {
        FUN_00470e47((byte *)&local_14,(short *)&local_6);
        goto LAB_0046c237;
      }
      if (DAT_005348e8 != 0) {
        return;
      }
    }
    else if (0x1b < (short)local_6) {
      if ((short)local_6 < 0x20) {
        FUN_0046d837(local_6);
        if (DAT_005348e8 != 0) {
          return;
        }
        FUN_00470e47((byte *)&local_14,(short *)&local_6);
      }
      else {
        if (((local_6 != 0x29) && (local_6 != 0x73)) && (local_6 != 499)) goto LAB_0046c1a2;
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0x7fff);
      }
LAB_0046c237:
      if (((local_6 == 0x29) || (local_6 == 0x73)) || (local_6 == 499)) {
        FUN_0046eb0e(FUN_0046d299);
        if (DAT_005348e8 != 0) {
          return;
        }
        uVar1 = FUN_0046e6df(FUN_0046d299);
        if ((char)uVar1 == '\0') {
          FUN_00470f72(0);
        }
        sStack_8 = 6;
      }
      else {
        if ((local_14 != 8) || (local_10 < 0x2b)) {
          FUN_00470db9(0x22);
          return;
        }
        FUN_0046e57b(local_6,&sStack_8,&local_a,0);
        if (DAT_005348e8 != 0) {
          return;
        }
        FUN_00470f41(sStack_8,local_a);
      }
      FUN_00470ed0(0x5b,sStack_8);
      return;
    }
  }
LAB_0046c1a2:
  FUN_00470e8b(&local_14);
  FUN_0046eea2(0xe3,0);
  return;
}


