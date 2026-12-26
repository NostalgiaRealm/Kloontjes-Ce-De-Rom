
/* ==== FUN_1028_0b62 @ 1028:0b62 ==== 
 * signature: undefined __stdcall16far FUN_1028_0b62(int * param_1, undefined2 param_2)
 * body: 1028:0b62-1028:0bc2
 */

void __stdcall16far FUN_1028_0b62(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  SCREENTOCLIENT();
  *param_1 = iVar2;
  param_1[1] = iVar1;
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_0702((int *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_2,param_1 + 1));
  }
  return;
}


