
/* ==== FUN_10002620 @ 10002620 ==== 
 * signature: undefined * __stdcall FUN_10002620(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10002620-100026a3
 */

undefined * FUN_10002620(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  switch(param_2) {
  case 8:
    if ((param_4 == 0) && (param_3 == 0)) {
      return thunk_FUN_10002d68;
    }
    break;
  case 0x10:
    if ((param_3 == 0) && (pcVar1 = thunk_FUN_10002fe3, param_4 == 0)) {
      return thunk_FUN_10002f13;
    }
    break;
  case 0x18:
    if ((param_3 == 0) && (pcVar1 = thunk_FUN_1000304f, param_4 == 0)) {
      return thunk_FUN_10002f6b;
    }
    break;
  case 0x20:
    if ((param_3 == 0) && (pcVar1 = thunk_FUN_100030a1, param_4 == 0)) {
      pcVar1 = thunk_FUN_10002fa9;
    }
  }
  return pcVar1;
}


