
/* ==== FUN_1002a941 @ 1002a941 ==== 
 * signature: undefined4 __stdcall FUN_1002a941(undefined4 param_1, undefined4 * param_2)
 * body: 1002a941-1002a9ee;1002aa0f-1002aa1d
 */

undefined4 FUN_1002a941(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  switch(param_1) {
  case 0:
    *param_2 = 0;
    break;
  case 1:
    *param_2 = 0x12;
    break;
  case 2:
    *param_2 = 0x13;
    break;
  case 3:
    *param_2 = 0x11;
    break;
  case 4:
    *param_2 = 0xa5;
    break;
  case 5:
    *param_2 = 0xc3;
    break;
  case 6:
    *param_2 = 200;
    break;
  case 7:
    *param_2 = 0xd7;
    break;
  default:
    local_8 = 0xffffdec7;
  }
  return local_8;
}


