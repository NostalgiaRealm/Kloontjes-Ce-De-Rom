
/* ==== FUN_0046b3bf @ 0046b3bf ==== 
 * signature: int __stdcall FUN_0046b3bf(int * param_1, short param_2)
 * body: 0046b3bf-0046b402
 */

int FUN_0046b3bf(int *param_1,short param_2)

{
  short sVar1;
  undefined2 uVar3;
  int iVar2;
  
  sVar1 = *(short *)(*param_1 + 0x3c);
  uVar3 = (undefined2)((uint)*param_1 >> 0x10);
  iVar2 = CONCAT22(uVar3,sVar1);
  if (param_2 < sVar1) {
    if (DAT_00528a6c == 0) {
      iVar2 = CONCAT22(uVar3,param_2 + 1);
    }
    else {
      sVar1 = FUN_0046b1c5(param_1,param_2);
      iVar2 = FUN_0046b170(**(int **)(*param_1 + 0x3e),(int)param_2,sVar1);
    }
  }
  return iVar2;
}


