
/* ==== FUN_0040761e @ 0040761e ==== 
 * signature: undefined __stdcall FUN_0040761e(int param_1)
 * body: 0040761e-0040768d
 */

void FUN_0040761e(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x5f12) != '\0') && (*(int *)(param_1 + 0x5f00) != 0)) &&
     (uVar2 = FUN_00407a49(*(int *)(DAT_0052d490 + 0x82)), (char)uVar2 != '\0')) {
    iVar3 = FUN_0041708d(*(undefined4 *)(param_1 + 0x5f0e));
    if (iVar3 != 0) {
      iVar3 = FUN_0041701e(*(undefined4 *)(param_1 + 0x5f0e));
      cVar1 = FUN_004bdc0c((short)*(char *)(iVar3 + 0xe));
      if (cVar1 != '\0') {
        FUN_004ed62c(*(int **)(param_1 + 0x5f00));
        return;
      }
    }
    FUN_004f8232(DAT_0052e60a,0);
  }
  return;
}


