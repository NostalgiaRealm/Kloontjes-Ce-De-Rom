
/* ==== FUN_004e6ed9 @ 004e6ed9 ==== 
 * signature: short __stdcall FUN_004e6ed9(int * param_1)
 * body: 004e6ed9-004e6f3b
 */

short FUN_004e6ed9(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  
  iVar5 = 1;
  iVar1 = FUN_004e6f9e(param_1);
  uVar7 = 0;
  sVar6 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_004e6fb7(param_1,iVar5);
      piVar3 = (int *)FUN_004591b0(param_1,iVar2);
      if (piVar3[4] < 6) {
        uVar4 = FUN_004e6dbf(param_1,iVar2,*piVar3,(short)piVar3[4]);
        uVar7 = uVar4 & 0xffff;
        if ((short)uVar4 != 0) {
          return (short)uVar4;
        }
      }
      sVar6 = (short)uVar7;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar1);
  }
  return sVar6;
}


