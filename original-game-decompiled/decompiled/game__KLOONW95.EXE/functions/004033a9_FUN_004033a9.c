
/* ==== FUN_004033a9 @ 004033a9 ==== 
 * signature: bool __stdcall FUN_004033a9(int * param_1)
 * body: 004033a9-004033cf
 */

bool FUN_004033a9(int *param_1)

{
  bool bVar1;
  
  if (*(short *)*param_1 == 0) {
    bVar1 = FUN_004444e9(param_1);
  }
  else if (*(short *)*param_1 == 1) {
    bVar1 = FUN_0040f070(param_1);
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


