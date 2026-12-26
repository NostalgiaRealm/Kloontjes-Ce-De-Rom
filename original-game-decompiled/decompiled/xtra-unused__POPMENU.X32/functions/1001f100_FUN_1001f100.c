
/* ==== FUN_1001f100 @ 1001f100 ==== 
 * signature: undefined4 __cdecl FUN_1001f100(short * param_1)
 * body: 1001f100-1001f199
 */

undefined4 __cdecl FUN_1001f100(short *param_1)

{
  undefined4 local_8;
  
  if (*param_1 == 0x18) {
    *param_1 = 0x20;
  }
  if ((((*param_1 == 1) || (*param_1 == 2)) || (*param_1 == 4)) ||
     (((*param_1 == 8 || (*param_1 == 0x10)) || (*param_1 == 0x20)))) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


