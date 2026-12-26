
/* ==== FUN_004713fd @ 004713fd ==== 
 * signature: undefined __stdcall FUN_004713fd(void)
 * body: 004713fd-0047151d
 */

void FUN_004713fd(void)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  byte local_10 [10];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00470e47(local_10,&local_6);
  if ((char)uVar1 != '\0') {
    if (local_6 == 0x1b) {
      uVar1 = FUN_0046d778();
      if ((char)uVar1 != '\0') {
        FUN_00470e47(local_10,&local_6);
        goto LAB_004714c7;
      }
      if (DAT_005348e8 != 0) {
        return;
      }
    }
    else if (0x1b < local_6) {
      if (local_6 < 0x20) {
        FUN_0046d837(local_6);
        if (DAT_005348e8 != 0) {
          return;
        }
        FUN_00470e47(local_10,&local_6);
      }
      else {
        if (((local_6 != 0x29) && (local_6 != 0x73)) && (local_6 != 499)) goto LAB_00471439;
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
        FUN_00470f72(0);
      }
LAB_004714c7:
      if (((local_6 != 0x29) && (local_6 != 0x73)) && (local_6 != 499)) {
        FUN_00470db9(0x1b);
        return;
      }
      FUN_0046eb0e(FUN_0046d299);
      if (DAT_005348e8 != 0) {
        return;
      }
      uVar1 = FUN_0046e6df(FUN_0046d299);
      if ((char)uVar1 == '\0') {
        FUN_00470f72(0);
      }
      FUN_00470e9d();
      return;
    }
  }
LAB_00471439:
  FUN_00470e8b((undefined4 *)local_10);
  FUN_0046eea2(0x72,0);
  return;
}


