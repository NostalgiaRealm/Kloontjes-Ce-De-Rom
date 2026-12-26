
/* ==== FUN_1001eea0 @ 1001eea0 ==== 
 * signature: undefined4 __cdecl FUN_1001eea0(int * param_1)
 * body: 1001eea0-1001ef0e
 */

undefined4 __cdecl FUN_1001eea0(int *param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((*param_1 < 1) || (2 < *param_1)) {
    FUN_10006d90();
    local_8 = 0xffffe0a1;
  }
  else {
    DAT_10040c68 = *param_1;
  }
  return local_8;
}


