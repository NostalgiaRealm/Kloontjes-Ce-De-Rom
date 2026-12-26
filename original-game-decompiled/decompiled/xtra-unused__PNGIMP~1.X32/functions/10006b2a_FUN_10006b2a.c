
/* ==== FUN_10006b2a @ 10006b2a ==== 
 * signature: undefined __cdecl FUN_10006b2a(int * param_1, undefined4 * param_2, undefined4 * param_3, uint param_4)
 * body: 10006b2a-10006bcf
 */

void __cdecl FUN_10006b2a(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  byte *local_18;
  byte *local_14;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = param_2;
  local_8 = param_3;
  for (local_10 = 0; local_10 < param_4; local_10 = local_10 + 1) {
    if (local_c == (undefined4 *)0x0) {
      local_18 = (byte *)0x0;
    }
    else {
      local_18 = (byte *)*local_c;
    }
    if (local_8 == (undefined4 *)0x0) {
      local_14 = (byte *)0x0;
    }
    else {
      local_14 = (byte *)*local_8;
    }
    FUN_10006399(param_1,local_18,local_14);
    if (param_2 != (undefined4 *)0x0) {
      local_c = local_c + 1;
    }
    if (param_3 != (undefined4 *)0x0) {
      local_8 = local_8 + 1;
    }
  }
  return;
}


