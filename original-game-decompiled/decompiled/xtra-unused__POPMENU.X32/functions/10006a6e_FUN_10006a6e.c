
/* ==== FUN_10006a6e @ 10006a6e ==== 
 * signature: undefined4 __stdcall FUN_10006a6e(int * param_1)
 * body: 10006a6e-10006af8;10006afe-10006b2d
 */

undefined4 FUN_10006a6e(int *param_1)

{
  int local_140 [10];
  undefined4 local_118;
  CHAR local_114 [264];
  HWND local_c;
  int local_8;
  
  local_118 = 0;
  local_8 = 1;
  local_c = (HWND)0x0;
  FUN_10006b2e((int)param_1,local_114,&local_8);
  if (local_8 == 0) {
    FUN_10026839(0x3f5,0x1003e67c,local_140);
    FUN_1001a1e8(param_1,local_140,0);
    local_118 = 0xffffdfe3;
  }
  else {
    local_118 = FUN_1001b8e0(local_114,local_c);
  }
  return local_118;
}


