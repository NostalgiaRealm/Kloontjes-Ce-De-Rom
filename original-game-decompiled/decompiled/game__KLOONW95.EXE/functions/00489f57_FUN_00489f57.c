
/* ==== FUN_00489f57 @ 00489f57 ==== 
 * signature: int __stdcall FUN_00489f57(short param_1, int param_2)
 * body: 00489f57-00489f95
 */

int FUN_00489f57(short param_1,int param_2)

{
  char cVar1;
  int local_14;
  int local_10;
  int local_8;
  
  cVar1 = FUN_0048ff31(param_1);
  if (cVar1 == '\0') {
    local_10 = 0;
  }
  else {
    FUN_00496f24(param_1,&local_14);
    if ((local_10 <= param_2) && (local_10 = param_2, local_8 < param_2)) {
      local_10 = local_8;
    }
  }
  return local_10;
}


