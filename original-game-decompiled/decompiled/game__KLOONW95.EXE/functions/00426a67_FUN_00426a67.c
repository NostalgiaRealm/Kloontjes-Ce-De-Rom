
/* ==== FUN_00426a67 @ 00426a67 ==== 
 * signature: int __stdcall FUN_00426a67(int param_1, int param_2)
 * body: 00426a67-00426af0
 */

int FUN_00426a67(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined **ppuVar4;
  int local_8;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_00425ad5(param_1);
    sVar2 = FUN_00425d15(param_1,param_2,4);
    if (sVar2 == 0) {
      piVar3 = (int *)FUN_004259cb(param_1,param_2);
      if ((*(byte *)(piVar3 + 3) & 1) == 0) {
        local_8 = piVar3[1];
      }
      else {
        iVar1 = *piVar3;
        ppuVar4 = FUN_00425c26(iVar1);
        if (piVar3[4] == 0) {
          local_8 = piVar3[1];
        }
        else {
          local_8 = (*(code *)ppuVar4[2])(param_1,piVar3[4],iVar1);
        }
      }
    }
    FUN_00425afb(param_1);
  }
  else {
    local_8 = FUN_00423894(param_1,param_2);
  }
  return local_8;
}


