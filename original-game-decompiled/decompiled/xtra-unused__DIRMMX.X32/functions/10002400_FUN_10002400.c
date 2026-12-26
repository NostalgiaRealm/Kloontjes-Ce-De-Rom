
/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: undefined * __stdcall FUN_10002400(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002400-1000248c
 */

undefined * FUN_10002400(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if ((param_2 == 0) || (param_2 == 8)) {
    switch(param_3) {
    case 8:
      return thunk_FUN_10002780;
    case 0x10:
      return thunk_FUN_10002a7a;
    case 0x18:
      return thunk_FUN_10002b5b;
    case 0x20:
      return thunk_FUN_10002c60;
    }
  }
  else {
    if (param_2 != 0x24) {
      return pcVar1;
    }
    switch(param_3) {
    case 8:
      return thunk_FUN_1000283b;
    case 0x10:
      return thunk_FUN_10002ac3;
    case 0x18:
      return thunk_FUN_10002baa;
    case 0x20:
      pcVar1 = thunk_FUN_10002caa;
    }
  }
  return pcVar1;
}


