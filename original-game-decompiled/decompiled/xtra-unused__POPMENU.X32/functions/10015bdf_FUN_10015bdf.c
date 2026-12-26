
/* ==== FUN_10015bdf @ 10015bdf ==== 
 * signature: undefined __cdecl FUN_10015bdf(undefined4 * param_1, int param_2)
 * body: 10015bdf-10015c2a
 */

void __cdecl FUN_10015bdf(undefined4 *param_1,int param_2)

{
  int local_c;
  undefined4 *local_8;
  
  local_8 = param_1;
  for (local_c = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2; local_c != 0; local_c = local_c + -1)
  {
    *local_8 = 0x50ff8001;
    local_8 = local_8 + 1;
  }
  return;
}


