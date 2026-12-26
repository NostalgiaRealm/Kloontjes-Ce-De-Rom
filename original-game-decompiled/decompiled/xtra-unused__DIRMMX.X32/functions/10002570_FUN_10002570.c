
/* ==== FUN_10002570 @ 10002570 ==== 
 * signature: undefined * __stdcall FUN_10002570(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 10002570-100025cd
 */

undefined * FUN_10002570(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  switch(param_2) {
  case 8:
    pcVar1 = thunk_FUN_10003284;
    if (param_3 == 0) {
      return thunk_FUN_100030ef;
    }
    break;
  case 0x10:
    if (param_3 == 0) {
      return thunk_FUN_10003421;
    }
    break;
  case 0x18:
    if (param_3 == 0) {
      return thunk_FUN_1000347b;
    }
    break;
  case 0x20:
    if (param_3 == 0) {
      pcVar1 = thunk_FUN_100034b5;
    }
  }
  return pcVar1;
}


