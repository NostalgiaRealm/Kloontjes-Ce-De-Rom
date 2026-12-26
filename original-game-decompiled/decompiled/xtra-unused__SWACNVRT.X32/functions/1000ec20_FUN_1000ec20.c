
/* ==== FUN_1000ec20 @ 1000ec20 ==== 
 * signature: undefined4 __stdcall FUN_1000ec20(int param_1, undefined2 * param_2, int param_3, short * param_4, int param_5, int * param_6, int * param_7, int * param_8)
 * body: 1000ec20-1000ed02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000ec20(int param_1,undefined2 *param_2,int param_3,short *param_4,int param_5,int *param_6,
            int *param_7,int *param_8)

{
  float10 fVar1;
  longlong lVar2;
  int local_a4;
  float local_a0;
  float local_9c [39];
  
  thunk_FUN_1000e610(param_4,param_5,local_9c,param_3,0x100433d0);
  if (param_7 == (int *)0x0) {
    param_7 = &local_a4;
  }
  fVar1 = thunk_FUN_1000eaf0(param_1,param_6,local_9c,param_7,param_3);
  if ((float10)32767.0 <= fVar1) {
    fVar1 = (float10)32767.0;
  }
  local_a0 = (float)fVar1;
  lVar2 = __ftol();
  *param_8 = (int)lVar2;
  _DAT_100433c4 = local_a0;
  if (param_7 == &local_a4) {
    if (0x1fff < *param_8) {
      thunk_FUN_1001e8c0(1,0x4010);
      return 0;
    }
    thunk_FUN_10013f60(param_1,param_2,(short *)(param_5 + 0xc),local_9c,param_3);
  }
  return 1;
}


