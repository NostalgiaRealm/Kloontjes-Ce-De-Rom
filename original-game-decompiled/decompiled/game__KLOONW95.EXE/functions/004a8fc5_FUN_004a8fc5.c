
/* ==== FUN_004a8fc5 @ 004a8fc5 ==== 
 * signature: int __stdcall FUN_004a8fc5(int param_1, short param_2)
 * body: 004a8fc5-004a9094
 */

int FUN_004a8fc5(int param_1,short param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  *(undefined4 *)(DAT_00529b34 + 0x2ee) = 1;
  if (0 < DAT_00529b3c) {
    do {
      piVar1 = (int *)(sVar4 * 6 + DAT_00529b40);
      if ((*piVar1 == param_1) && ((short)piVar1[1] == param_2)) {
        return (int)sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00529b3c);
  }
  DAT_00529b3c = DAT_00529b3c + 1;
  if (DAT_00529b44 == (int *)0x0) {
    DAT_00529b44 = FUN_004a7c33(6);
    if (DAT_00529b44 == (int *)0x0) {
      DAT_00529b3c = DAT_00529b3c + -1;
      return -1;
    }
  }
  else {
    uVar2 = FUN_004a7e79(DAT_00529b44,DAT_00529b3c * 6);
    if ((char)uVar2 == '\0') {
      DAT_00529b3c = DAT_00529b3c + -1;
      return -1;
    }
  }
  DAT_00529b40 = *DAT_00529b44;
  iVar3 = sVar4 * 6;
  *(int *)(iVar3 + DAT_00529b40) = param_1;
  *(short *)(iVar3 + 4 + DAT_00529b40) = param_2;
  return (int)sVar4;
}


