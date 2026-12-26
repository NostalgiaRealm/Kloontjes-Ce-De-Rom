
/* ==== FUN_12b0_1048 @ 12b0:1048 ==== 
 * signature: undefined __stdcall16far FUN_12b0_1048(int param_1, undefined2 param_2, int * param_3)
 * body: 12b0:1048-12b0:10b8;12b0:10ba-12b0:11c9
 */

void __stdcall16far FUN_12b0_1048(int param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  
  bVar2 = 0;
  iVar3 = *param_3;
  iVar1 = ((int *)param_3)[1];
  uVar4 = unaff_CS;
  if ((*(byte *)(param_1 + 0xd) & 4) != 0) {
    if (*(int *)(param_1 + 6) != 0) {
      unaff_CS = 0x1778;
      GLOBALFREE();
      *(undefined2 *)(param_1 + 6) = 0;
    }
    uVar4 = unaff_CS;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = 0x1778;
      GLOBALFREE(unaff_CS,*(undefined2 *)(param_1 + 8));
      *(undefined2 *)(param_1 + 8) = 0;
    }
  }
  if (*(int *)(iVar3 + 0x3e) == 0) {
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(iVar3 + 0x3e);
  }
  if (*(int *)(iVar3 + 0x40) == 0) {
    *(undefined2 *)(param_1 + 0x12) = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(iVar3 + 0x40);
  }
  *(undefined4 *)(param_1 + 0x14) = 0x270f0001;
  iVar3 = *(int *)(iVar3 + 0x42);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x18) = iVar3;
  uVar5 = uVar4;
  if (*(int *)(param_1 + 8) != 0) {
    uVar5 = 0x1778;
    lVar6 = GLOBALLOCK(uVar4,*(undefined2 *)(param_1 + 8));
    if (lVar6 != 0) {
      bVar2 = *(byte *)((int)lVar6 + 6) & 1;
      uVar5 = 0x1778;
      GLOBALUNLOCK(0x1778,*(undefined2 *)(param_1 + 8));
    }
  }
  uVar4 = uVar5;
  if ((DAT_1628_0d52 != 0) && (*(int *)(param_1 + 8) != 0)) {
    uVar4 = 0x1778;
    GLOBALFREE(uVar5,*(undefined2 *)(param_1 + 8));
    *(undefined2 *)(param_1 + 8) = 0;
  }
  if ((DAT_1628_0d50 != 0) && (bVar2 != 0)) {
    uVar5 = uVar4;
    if (*(int *)(param_1 + 8) != 0) {
      uVar5 = 0x1778;
      GLOBALFREE(uVar4,*(undefined2 *)(param_1 + 8));
      *(undefined2 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 6) != 0) {
      GLOBALFREE(uVar5,*(undefined2 *)(param_1 + 6));
      *(undefined2 *)(param_1 + 6) = 0;
    }
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 4;
    FUN_12b0_0fd6();
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfb;
  }
  DAT_1628_0d52 = 0;
  DAT_1628_0d50 = 0;
  return;
}


