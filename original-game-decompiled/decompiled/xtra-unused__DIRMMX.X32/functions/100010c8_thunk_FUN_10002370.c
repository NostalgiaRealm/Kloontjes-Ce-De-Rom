
/* ==== thunk_FUN_10002370 @ 100010c8 ==== 
 * signature: undefined * __stdcall thunk_FUN_10002370(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 100010c8-100010cc
 * thunk to: FUN_10002370
 */

undefined * thunk_FUN_10002370(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if (param_2 == 8) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        pcVar1 = thunk_FUN_100028fc;
      }
    }
    else if ((param_4 == 0) && (param_5 == 0)) {
      return thunk_FUN_100029a8;
    }
  }
  return pcVar1;
}


