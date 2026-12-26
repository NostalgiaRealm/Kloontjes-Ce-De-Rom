
/* ==== FUN_004bcfd1 @ 004bcfd1 ==== 
 * signature: undefined __stdcall FUN_004bcfd1(char param_1)
 * body: 004bcfd1-004bd1a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bcfd1(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *local_8;
  
  iVar1 = DAT_0052e60a;
  if (DAT_0052d490[0x4a] != '\0') {
    if (DAT_0052e5ee != 0) {
      FUN_004ead95();
    }
    if (param_1 != '\0') {
      *(undefined1 *)(iVar1 + 0x5f2f) = 1;
      FUN_004bcf84(iVar1 + 0xfa8);
    }
    DAT_0052d494 = 1;
    if ((DAT_0052e5c1 == '\0') && (DAT_00531802 != '\0')) {
      FUN_004349db();
    }
    *(undefined1 *)(iVar1 + 0x5f31) = 1;
    *(undefined1 *)(iVar1 + 0x5f2e) = 1;
    *(undefined4 *)(iVar1 + 0x511e) = 0;
    *(undefined4 *)(iVar1 + 0x5122) = 0;
    *(undefined4 *)(iVar1 + 0x5126) = 0;
    *(undefined4 *)(iVar1 + 0x512a) = 0;
    if ((*(char *)(iVar1 + 0x5f33) == '\0') && (DAT_0052e5e2 != '\0')) {
      FUN_0041f82d(iVar1,'\x01',1);
      FUN_0041f82d(iVar1,'\x01',2);
    }
    FUN_004a1e7f((DAT_0052d490 == &DAT_0052e626) - 1 & 6);
    FUN_0043bea2();
    FUN_0040a592((undefined4 *)(DAT_0052d490 + 0x1c));
    FUN_0040a3e0((undefined4 *)(DAT_0052d490 + 0x1c),*(short *)(DAT_0052e60a + 0x5f1a),
                 *(short *)(DAT_0052d490 + 0x7f0) == 3);
    if (DAT_005317f8 != '\0') {
      DAT_0053174a._3_1_ = 1;
      _DAT_005317a8 = FUN_00435ba5();
      if (DAT_0052d490 == &DAT_0052e626) {
        if (DAT_0052a21c != '\0') {
          iVar1 = FUN_004171f7((int *)(iVar1 + 12000));
          FUN_004b8566(iVar1);
          DAT_0052a21c = '\0';
        }
        FUN_005007e1(1);
        FUN_0040e52f();
      }
      if (DAT_005317f8 != '\0') {
        FUN_004dc5bc(&local_8);
        uVar2 = FUN_00429985();
        FUN_0042998d(DAT_00531744);
        FUN_004debdf(DAT_0053180e);
        FUN_00434df9();
        FUN_004debdf(local_8);
        FUN_0042998d(uVar2);
      }
    }
    if (DAT_0052d490 == &DAT_0052e626) {
      FUN_00458950(1,5,0x20);
    }
  }
  return;
}


