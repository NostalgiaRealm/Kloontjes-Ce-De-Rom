
/* ==== FUN_10015d44 @ 10015d44 ==== 
 * signature: float10 __cdecl FUN_10015d44(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10015d44-10015d91
 */

float10 __cdecl FUN_10015d44(int param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD *pDVar1;
  float10 fVar2;
  
  if (DAT_1001fbc8 == 0) {
    fVar2 = FUN_10016393(1,param_1);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0x21;
    FUN_100164d5();
    fVar2 = (float10)(double)CONCAT44(param_3,param_2);
  }
  return fVar2;
}


