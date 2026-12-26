
/* ==== FUN_1002957c @ 1002957c ==== 
 * signature: undefined4 __cdecl FUN_1002957c(undefined4 param_1, undefined4 param_2)
 * body: 1002957c-100295cd
 */

undefined4 __cdecl FUN_1002957c(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = FUN_1002b89c((double)CONCAT44(param_2,param_1));
  if (fVar3 == (float10)(double)CONCAT44(param_2,param_1)) {
    dVar1 = (double)CONCAT44(param_2,param_1) * 0.5;
    fVar3 = FUN_1002b89c(dVar1);
    if (fVar3 == (float10)dVar1) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


