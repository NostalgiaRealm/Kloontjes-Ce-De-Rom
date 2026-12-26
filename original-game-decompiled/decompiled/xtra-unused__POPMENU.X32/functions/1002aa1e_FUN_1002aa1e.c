
/* ==== FUN_1002aa1e @ 1002aa1e ==== 
 * signature: undefined4 __stdcall FUN_1002aa1e(undefined4 param_1, undefined4 * param_2)
 * body: 1002aa1e-1002aad6;1002abd3-1002abe1
 */

undefined4 FUN_1002aa1e(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  switch(param_1) {
  case 0:
    *param_2 = 0;
    break;
  default:
    local_8 = 0xffffdec7;
    break;
  case 0x11:
    *param_2 = 3;
    break;
  case 0x12:
    *param_2 = 1;
    break;
  case 0x13:
    *param_2 = 2;
    break;
  case 0xa5:
    *param_2 = 4;
    break;
  case 0xc3:
    *param_2 = 5;
    break;
  case 200:
    *param_2 = 6;
    break;
  case 0xd7:
    *param_2 = 7;
  }
  return local_8;
}


