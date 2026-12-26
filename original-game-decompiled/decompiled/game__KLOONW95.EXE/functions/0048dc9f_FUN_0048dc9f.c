
/* ==== FUN_0048dc9f @ 0048dc9f ==== 
 * signature: undefined __stdcall FUN_0048dc9f(uint * param_1, char param_2, int * param_3)
 * body: 0048dc9f-0048dcfe
 */

void FUN_0048dc9f(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  byte local_10c [264];
  
  if (param_2 == '\0') {
    bVar1 = FUN_00492971(param_1,local_10c);
    if (bVar1) {
      FUN_004821f1(param_3,local_10c);
    }
    else {
      param_3[1] = 0;
    }
  }
  else {
    bVar1 = FUN_0048ff81(param_3,local_10c);
    if (bVar1) {
      FUN_00492920(param_1,local_10c);
    }
  }
  return;
}


