
/* ==== FUN_004e6f3c @ 004e6f3c ==== 
 * signature: undefined4 __stdcall FUN_004e6f3c(int * param_1, int param_2)
 * body: 004e6f3c-004e6f9d
 */

undefined4 FUN_004e6f3c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  iVar1 = FUN_004e6f9e(param_1);
  piVar2 = (int *)FUN_004591b0(param_1,1);
  piVar3 = piVar2;
  if (0 < iVar1) {
    piVar3 = piVar2 + 1;
    do {
      if (*piVar3 == param_2) {
        if (iVar4 != iVar1) {
          piVar3 = FID_conflict__memcpy(piVar2 + iVar4,piVar2 + iVar4 + 1,(iVar1 - iVar4) * 4);
        }
        *piVar2 = *piVar2 + -1;
        return (uint)piVar3 & 0xffff0000;
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar1);
  }
  return CONCAT22((short)((uint)piVar3 >> 0x10),0xffce);
}


