
/* ==== FUN_00426a0b @ 00426a0b ==== 
 * signature: int __stdcall FUN_00426a0b(int param_1, int param_2)
 * body: 00426a0b-00426a66
 */

int FUN_00426a0b(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    piVar2 = (int *)FUN_004259cb(param_1,param_2);
    if ((*(byte *)(piVar2 + 3) & 1) != 0) {
      iVar4 = *piVar2;
      ppuVar3 = FUN_00425c26(iVar4);
      if (piVar2[4] != 0) {
        iVar4 = (*(code *)ppuVar3[2])(param_1,piVar2[4],iVar4);
        goto LAB_00426a59;
      }
    }
    iVar4 = piVar2[1];
  }
LAB_00426a59:
  FUN_00425afb(param_1);
  return iVar4;
}


