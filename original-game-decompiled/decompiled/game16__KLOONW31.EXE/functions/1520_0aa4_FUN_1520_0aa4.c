
/* ==== FUN_1520_0aa4 @ 1520:0aa4 ==== 
 * signature: undefined __stdcall16far FUN_1520_0aa4(undefined2 param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 1520:0aa4-1520:0adf
 */

void __stdcall16far
FUN_1520_0aa4(undefined2 param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_1;
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


