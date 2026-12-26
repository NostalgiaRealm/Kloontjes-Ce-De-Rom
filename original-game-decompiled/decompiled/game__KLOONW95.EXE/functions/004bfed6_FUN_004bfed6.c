
/* ==== FUN_004bfed6 @ 004bfed6 ==== 
 * signature: undefined __stdcall FUN_004bfed6(short param_1, undefined4 param_2)
 * body: 004bfed6-004bff3e
 */

void FUN_004bfed6(short param_1,undefined4 param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 uStack_6;
  
  if (*(int *)(DAT_0052d490 + 0x38) != 0) {
    sVar2 = 1;
    do {
      uVar1 = *(undefined4 *)(**(int **)(DAT_0052d490 + 0x38) + -0xc + sVar2 * 0x10);
      uStack_6 = (short)((uint)uVar1 >> 0x10);
      if ((uStack_6 != 0) && (uStack_6 != -1)) {
        uVar1 = FUN_004a75c5(param_1,param_2,uVar1);
        *(undefined4 *)(**(int **)(DAT_0052d490 + 0x38) + -0xc + sVar2 * 0x10) = uVar1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 9);
  }
  return;
}


