
/* ==== FUN_10015c8c @ 10015c8c ==== 
 * signature: undefined4 __cdecl FUN_10015c8c(int param_1)
 * body: 10015c8c-10015d39
 */

undefined4 __cdecl FUN_10015c8c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (((0x42 < (int)uVar1) && (iVar2 = *(int *)(param_1 + 0x10), 2 < iVar2)) && (iVar2 < 10)) {
    if ((3 < iVar2) && (iVar2 < 9)) {
      return 1;
    }
    if (((int)uVar1 < 0x57) || (iVar2 != 3)) {
      iVar4 = *(int *)(&DAT_1001dad4 + iVar2 * 4);
    }
    else {
      iVar4 = iRam1001dadc + 7;
    }
    if ((uVar1 & 3) == 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 - (int)(((int)(uVar1 - 1) >> 2) + uVar1 * 0x16d + -0x63db + iVar4) % 7;
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 3) {
      if ((iVar4 < iVar3) || ((iVar4 == iVar3 && (1 < *(int *)(param_1 + 8))))) {
        return 1;
      }
    }
    else if ((iVar3 < iVar4) || ((iVar4 == iVar3 && (*(int *)(param_1 + 8) < 1)))) {
      return 1;
    }
  }
  return 0;
}


