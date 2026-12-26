
/* ==== FUN_1198_00d0 @ 1198:00d0 ==== 
 * signature: undefined __stdcall16far FUN_1198_00d0(int * param_1, undefined2 param_2)
 * body: 1198:00d0-1198:00fc;1198:00fe-1198:0108
 */

void __stdcall16far FUN_1198_00d0(int *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    FUN_1488_0068();
    FUN_12b0_0654(iVar1);
    *param_1 = -1;
    return;
  }
  *param_1 = iVar1;
  return;
}


