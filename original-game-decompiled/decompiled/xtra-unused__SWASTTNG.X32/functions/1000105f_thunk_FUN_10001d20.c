
/* ==== thunk_FUN_10001d20 @ 1000105f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d20(undefined4 param_1)
 * body: 1000105f-10001063
 * thunk to: FUN_10001d20
 */

undefined4 thunk_FUN_10001d20(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0xa0;
  case 1:
    return 0x80;
  case 2:
    return 0x70;
  case 3:
    return 0x50;
  case 4:
    return 0x40;
  case 5:
    return 0x38;
  case 6:
    return 0x30;
  case 7:
    param_1 = 0x20;
  }
  return param_1;
}


