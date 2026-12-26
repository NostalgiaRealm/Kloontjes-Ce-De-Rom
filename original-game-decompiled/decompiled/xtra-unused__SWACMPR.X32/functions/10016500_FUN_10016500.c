
/* ==== FUN_10016500 @ 10016500 ==== 
 * signature: undefined4 __stdcall FUN_10016500(int param_1, undefined2 * param_2, int param_3, short * param_4, int param_5, int * param_6, int * param_7, int * param_8)
 * body: 10016500-100165e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10016500(int param_1,undefined2 *param_2,int param_3,short *param_4,int param_5,int *param_6,
            int *param_7,int *param_8)

{
  float fVar1;
  float10 fVar2;
  longlong lVar3;
  int local_a0;
  float local_9c [39];
  
  FUN_1000be10(param_4,param_5,local_9c,param_3,0x10065a70);
  if (param_7 == (int *)0x0) {
    param_7 = &local_a0;
  }
  fVar2 = FUN_10016400(param_1,param_6,local_9c,param_7,param_3);
  if ((float10)32767.0 <= fVar2) {
    fVar2 = (float10)32767.0;
  }
  fVar1 = (float)fVar2;
  lVar3 = __ftol();
  *param_8 = (int)lVar3;
  _DAT_1003da54 = fVar1;
  if (param_7 == &local_a0) {
    if (0x1fff < *param_8) {
      FUN_10004db0(1,0x4010);
      return 0;
    }
    FUN_10005bd0(param_1,param_2,(short *)(param_5 + 0xc),local_9c,param_3);
  }
  return 1;
}


