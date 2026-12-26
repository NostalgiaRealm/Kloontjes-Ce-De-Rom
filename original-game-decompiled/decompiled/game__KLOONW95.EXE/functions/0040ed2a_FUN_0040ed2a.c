
/* ==== FUN_0040ed2a @ 0040ed2a ==== 
 * signature: undefined __stdcall FUN_0040ed2a(int * param_1, undefined4 param_2)
 * body: 0040ed2a-0040ed71
 */

void FUN_0040ed2a(int *param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  local_c = 0;
  FUN_0040f3f2(*(short *)(*param_1 + 0x3e),0x807,10,(DWORD_PTR)&local_c);
  if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
    FUN_0040eb80(param_1);
  }
  return;
}


