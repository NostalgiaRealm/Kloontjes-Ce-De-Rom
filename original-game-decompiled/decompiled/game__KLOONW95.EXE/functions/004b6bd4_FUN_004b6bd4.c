
/* ==== FUN_004b6bd4 @ 004b6bd4 ==== 
 * signature: int __stdcall FUN_004b6bd4(int * param_1)
 * body: 004b6bd4-004b6c3f
 */

int FUN_004b6bd4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(DAT_005365d0 + 2) = 0;
  }
  else {
    uVar1 = *(uint *)*param_1;
    if ((uVar1 == 0x7fff) || (((uVar1 & 0xffff0000) == 0 && ((uVar1 & 0x8000) != 0)))) {
      if (DAT_0052a1a4 == 0) {
        FUN_004b6af9(*(int **)(DAT_005365d0 + 2));
      }
      else {
        FUN_004b6abb(*(int **)(DAT_005365d0 + 2));
      }
    }
    else {
      iVar2 = FUN_004b6b40(param_1);
    }
    if (iVar2 != 0) {
      *(int **)(DAT_005365d0 + 2) = param_1;
    }
  }
  return iVar2;
}


