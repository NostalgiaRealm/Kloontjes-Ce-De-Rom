
/* ==== FUN_1000526c @ 1000526c ==== 
 * signature: undefined __cdecl FUN_1000526c(short param_1, int param_2, int param_3, int param_4)
 * body: 1000526c-100052af
 */

void __cdecl FUN_1000526c(short param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  
  if (param_4 == 1) {
    FUN_100052b0(param_1,(float *)(param_2 + param_3 * 4));
  }
  else {
    pfVar1 = (float *)(param_2 + param_3 * 4);
    FUN_100053e4(param_1,pfVar1,pfVar1 + 0x480);
  }
  return;
}


