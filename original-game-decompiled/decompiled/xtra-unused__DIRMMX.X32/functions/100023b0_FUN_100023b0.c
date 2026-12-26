
/* ==== FUN_100023b0 @ 100023b0 ==== 
 * signature: undefined * __stdcall FUN_100023b0(undefined4 param_1, int param_2, int param_3)
 * body: 100023b0-100023e6
 */

undefined * FUN_100023b0(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  if (param_2 == 0x24) {
    if (param_3 == 0x10) {
      return thunk_FUN_10002b07;
    }
    if (param_3 == 0x18) {
      return thunk_FUN_10002bfd;
    }
    if (param_3 != 0x20) {
      return pcVar1;
    }
    pcVar1 = thunk_FUN_10002d01;
  }
  return pcVar1;
}


