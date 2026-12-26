
/* ==== FUN_004bff3f @ 004bff3f ==== 
 * signature: undefined __stdcall FUN_004bff3f(uint * param_1)
 * body: 004bff3f-004c000d
 */

void FUN_004bff3f(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  
  if (*(int *)(DAT_0052d490 + 0x38) != 0) {
    iVar1 = FUN_005038a0(param_1);
    if (iVar1 == 0x80) {
      FID_conflict__memcpy((void *)**(undefined4 **)(DAT_0052d490 + 0x38),(void *)*param_1,0x80);
    }
    else {
      iVar1 = FUN_005038a0(param_1);
      if (iVar1 == 0x70) {
        sVar3 = 1;
        do {
          iVar4 = (int)sVar3;
          sVar3 = sVar3 + 1;
          iVar1 = iVar4 * 0xe;
          iVar4 = iVar4 * 0x10;
          uVar2 = FUN_00416183(1,*(undefined2 *)((*param_1 - 10) + iVar1));
          *(undefined4 *)(**(int **)(DAT_0052d490 + 0x38) + -0xc + iVar4) = uVar2;
          iVar1 = *param_1 + iVar1;
          uVar2 = *(undefined4 *)(iVar1 + -4);
          iVar4 = **(int **)(DAT_0052d490 + 0x38) + iVar4;
          *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar1 + -8);
          *(undefined4 *)(iVar4 + -4) = uVar2;
        } while (sVar3 < 9);
      }
    }
    sVar3 = 1;
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined4 *)(iVar1 * 0x10 + -0x10 + **(int **)(DAT_0052d490 + 0x38)) = 0;
    } while (sVar3 < 9);
  }
  return;
}


