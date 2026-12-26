
/* ==== FUN_0048da9b @ 0048da9b ==== 
 * signature: undefined __stdcall FUN_0048da9b(undefined4 * param_1, undefined4 * param_2)
 * body: 0048da9b-0048dae3
 */

void FUN_0048da9b(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  
  uVar1 = FUN_00492c6f(param_1);
  if ((char)uVar1 == '\0') {
    sVar3 = 0x25;
  }
  else {
    iVar2 = FUN_00492e81(param_1);
    if (iVar2 != 0) {
      *param_2 = 1;
      param_2[1] = iVar2;
      return;
    }
    sVar3 = 3;
  }
  FUN_004816f0(sVar3);
  param_2[1] = 0;
  *param_2 = 2;
  return;
}


