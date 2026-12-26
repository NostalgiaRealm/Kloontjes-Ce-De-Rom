
/* ==== FUN_004b488d @ 004b488d ==== 
 * signature: int __stdcall FUN_004b488d(int * param_1, uint param_2, int param_3)
 * body: 004b488d-004b4909
 */

int FUN_004b488d(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if (((int)(param_2 & 0xffff7fff) < 0) || (2 < (int)(param_2 & 0xffff7fff))) {
    iVar1 = -0x7ffbffab;
  }
  else if ((param_3 < 0) || (2 < param_3)) {
    iVar1 = -0x7ffbffaa;
  }
  else {
    param_1[4] = param_2;
    param_1[5] = param_3;
    if (param_1[6] == -1) {
      iVar1 = FUN_004b4fc8((int)param_1,param_2);
      if (iVar1 != 0) goto LAB_004b48f6;
      iVar1 = FUN_004b47ff((int)param_1);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1,0);
    }
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_004b48f6:
  if (param_1[6] != -1) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return iVar1;
}


