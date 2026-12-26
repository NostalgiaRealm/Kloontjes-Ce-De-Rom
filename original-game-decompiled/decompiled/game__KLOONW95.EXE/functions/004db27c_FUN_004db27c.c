
/* ==== FUN_004db27c @ 004db27c ==== 
 * signature: undefined __stdcall FUN_004db27c(int param_1)
 * body: 004db27c-004db38d
 */

void FUN_004db27c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_0052adb4;
  DAT_0052adb4 = param_1;
  iVar1 = *(int *)(param_1 + 2);
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(iVar1 + 0x12);
    uVar4 = *(undefined2 *)(iVar1 + 0x10);
  }
  if ((DAT_0052a358 == 0) || (*(int *)(param_1 + 10) != DAT_0052a358)) {
    *(undefined2 *)(param_1 + 0x1a) = uVar3;
    *(undefined2 *)(DAT_0052adb4 + 0x1c) = uVar4;
    *(undefined2 *)(DAT_0052adb4 + 0x16) = 1;
    *(undefined2 *)(DAT_0052adb4 + 0x18) = 1;
    *(undefined2 *)(DAT_0052adb4 + 0x1e) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x20) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x22) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x24) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x2a) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x2c) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x26) = 1;
    *(undefined2 *)(DAT_0052adb4 + 0x28) = 1;
    *(undefined2 *)(DAT_0052adb4 + 0x2e) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x30) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x32) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x34) = 0;
    *(undefined4 *)(DAT_0052adb4 + 0x12) = 0;
    if ((*(short *)(DAT_0052adb4 + 0x1a) == 0) && (*(short *)(DAT_0052adb4 + 0x1c) == 0)) {
      *(undefined4 *)(DAT_0052adb4 + 0xe) = 0;
    }
    else {
      *(undefined4 *)(DAT_0052adb4 + 0xe) = 1;
    }
    FUN_004db1de();
  }
  else {
    FUN_004db38e();
  }
  DAT_0052adb4 = uVar2;
  return;
}


