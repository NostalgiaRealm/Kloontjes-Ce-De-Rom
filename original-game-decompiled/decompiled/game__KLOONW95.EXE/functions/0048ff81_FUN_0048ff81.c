
/* ==== FUN_0048ff81 @ 0048ff81 ==== 
 * signature: bool __stdcall FUN_0048ff81(int * param_1, undefined1 * param_2)
 * body: 0048ff81-0048ffaa
 */

bool FUN_0048ff81(int *param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    FUN_004816b1(10);
  }
  else {
    FUN_004821a8((undefined4 *)param_1[1],param_2);
  }
  return iVar1 == 1;
}


