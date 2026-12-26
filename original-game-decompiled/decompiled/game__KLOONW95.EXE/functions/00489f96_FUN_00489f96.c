
/* ==== FUN_00489f96 @ 00489f96 ==== 
 * signature: int __stdcall FUN_00489f96(short param_1, int param_2)
 * body: 00489f96-00489fd4
 */

int FUN_00489f96(short param_1,int param_2)

{
  char cVar1;
  int local_14 [2];
  int local_c;
  
  cVar1 = FUN_0048ff31(param_1);
  if (cVar1 == '\0') {
    local_14[0] = 0;
  }
  else {
    FUN_00496f24(param_1,local_14);
    if ((local_14[0] <= param_2) && (local_14[0] = param_2, local_c < param_2)) {
      local_14[0] = local_c;
    }
  }
  return local_14[0];
}


