
/* ==== FUN_00442140 @ 00442140 ==== 
 * signature: undefined __stdcall FUN_00442140(int * param_1)
 * body: 00442140-00442185
 */

void FUN_00442140(int *param_1)

{
  short sVar1;
  
  sVar1 = DAT_00527ee8;
  if ((*(char *)(*param_1 + 6) == '\0') && (DAT_00527ee8 = DAT_00527ee8 + 1, sVar1 == 0)) {
    DAT_00527eec = FUN_00458950(1,6,0);
    FUN_004a1e7f(2);
  }
  FUN_0040eb80(param_1);
  *(undefined1 *)(*param_1 + 6) = 1;
  return;
}


