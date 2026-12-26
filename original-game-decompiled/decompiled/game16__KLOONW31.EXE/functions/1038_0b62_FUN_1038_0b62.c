
/* ==== FUN_1038_0b62 @ 1038:0b62 ==== 
 * signature: undefined __stdcall16far FUN_1038_0b62(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6)
 * body: 1038:0b62-1038:0bed
 */

void __stdcall16far
FUN_1038_0b62(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (*param_5 < iVar1) {
    iVar1 = *param_5;
  }
  *param_1 = iVar1;
  iVar1 = param_3[1];
  if (param_5[1] < iVar1) {
    iVar1 = param_5[1];
  }
  param_1[1] = iVar1;
  iVar1 = param_3[2];
  if (param_3[2] < param_5[2]) {
    iVar1 = param_5[2];
  }
  param_1[2] = iVar1;
  iVar1 = param_3[3];
  if (iVar1 < param_5[3]) {
    iVar1 = param_5[3];
  }
  param_1[3] = iVar1;
  return;
}


