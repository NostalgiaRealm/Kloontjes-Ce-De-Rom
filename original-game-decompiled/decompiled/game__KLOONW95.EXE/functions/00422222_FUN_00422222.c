
/* ==== FUN_00422222 @ 00422222 ==== 
 * signature: short __stdcall FUN_00422222(int * param_1)
 * body: 00422222-00422245
 */

short FUN_00422222(int *param_1)

{
  short sVar1;
  
  if (((param_1[1] == 0) && (param_1[2] == 0)) && (*param_1 != 0)) {
    sVar1 = FUN_004268d9(*param_1);
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}


