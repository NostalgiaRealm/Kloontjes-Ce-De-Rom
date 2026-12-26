
/* ==== FUN_10014220 @ 10014220 ==== 
 * signature: undefined __stdcall FUN_10014220(float * param_1, float * param_2, float * param_3, uint param_4, int param_5)
 * body: 10014220-1001426e
 */

void FUN_10014220(float *param_1,float *param_2,float *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint extraout_EAX;
  float *extraout_ECX;
  float *extraout_EDX;
  undefined1 auVar2 [10];
  
  if (0 < param_5) {
    uVar1 = param_4 & 0xfffffffc;
    while( true ) {
      if (DAT_1008c9ec == 0) {
        auVar2 = (undefined1  [10])fpatan((float10)*param_2,(float10)*param_1);
      }
      else {
        auVar2 = FUN_100247e9();
        uVar1 = extraout_EAX;
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      param_1 = (float *)((int)param_1 + uVar1);
      param_2 = (float *)((int)param_2 + uVar1);
      param_5 = param_5 + -1;
      if (param_5 == 0) break;
      *param_3 = (float)(float10)auVar2;
      param_3 = param_3 + 1;
    }
    *param_3 = (float)(float10)auVar2;
  }
  return;
}


