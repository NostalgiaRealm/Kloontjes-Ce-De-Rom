
/* ==== FUN_10009fec @ 10009fec ==== 
 * signature: undefined4 __cdecl FUN_10009fec(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10009fec-1000a077;1000a07d-1000a0ba
 */

undefined4 __cdecl FUN_10009fec(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  if (*(int *)*param_1 == 1) {
    *param_2 = 0;
    *param_3 = 0;
    if (1 < *(uint *)(*param_1 + 0x10)) {
      *param_2 = *(undefined4 *)(*param_1 + 0x14);
      *param_3 = *(undefined4 *)(*param_1 + 0x18);
    }
    local_8 = 1;
  }
  else {
    if ((*(uint *)*param_1 < 0xc000008d) || (0xc0000093 < *(uint *)*param_1)) {
      local_8 = 0;
    }
    else {
      local_8 = 0xffffffff;
    }
    *param_2 = 0x74d1;
    *param_3 = 0;
  }
  return local_8;
}


