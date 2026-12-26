
/* ==== thunk_FUN_1001dfa0 @ 100010dc ==== 
 * signature: undefined thunk_FUN_1001dfa0(void)
 * body: 100010dc-100010e0
 * thunk to: FUN_1001dfa0
 */

void thunk_FUN_1001dfa0(short param_1,float *param_2,short *param_3,int param_4)

{
  if (param_1 != 0) {
    if (param_1 != 2) {
      FUN_1000104b(param_1,param_3,(int)param_2,(int)(param_2 + 0x240),param_4);
      return;
    }
    thunk_FUN_1001dc80(param_2,param_2 + 0x240,0x240);
  }
  return;
}


