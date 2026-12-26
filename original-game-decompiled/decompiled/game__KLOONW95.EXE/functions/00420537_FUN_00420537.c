
/* ==== FUN_00420537 @ 00420537 ==== 
 * signature: undefined __stdcall FUN_00420537(short param_1)
 * body: 00420537-004205fb
 */

void FUN_00420537(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int local_24 [5];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((int *)DAT_0052d490[4] == (int *)0x0) {
    uVar3 = FUN_0041fd47(local_24,100,DAT_0052e5f0);
    if ((char)uVar3 != '\0') {
      sVar6 = 1;
      if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
        do {
          iVar4 = FUN_0042046d(sVar6,param_1);
          if ((char)iVar4 != '\0') {
            local_8 = FUN_00416212(sVar6);
            local_10._2_2_ = (short)((uint)local_8 >> 0x10);
            uVar5 = local_8;
            uVar2 = local_c;
            sVar1 = local_10._2_2_;
            while ((local_c = uVar2, local_10 = uVar5, sVar1 != 0 &&
                   (uVar5 = FUN_0041fe1b(local_24,local_8), (char)uVar5 != '\0'))) {
              local_8 = FUN_00416288(local_8);
              local_c._2_2_ = (short)((uint)local_8 >> 0x10);
              uVar5 = local_10;
              uVar2 = local_8;
              sVar1 = local_c._2_2_;
            }
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 <= *(short *)(*(int *)*DAT_0052d490 + 8));
      }
      FUN_0042004b(local_24);
      FUN_0041fd25(local_24);
    }
  }
  else {
    FUN_004204a0((int *)DAT_0052d490[4],param_1,'\x01' - (DAT_005334f4 == 0));
  }
  return;
}


