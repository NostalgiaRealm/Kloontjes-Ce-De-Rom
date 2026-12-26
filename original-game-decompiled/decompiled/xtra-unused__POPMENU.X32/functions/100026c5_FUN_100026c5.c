
/* ==== FUN_100026c5 @ 100026c5 ==== 
 * signature: undefined4 __stdcall FUN_100026c5(HWND param_1, int param_2, ushort param_3, void * param_4)
 * body: 100026c5-1000276c
 */

undefined4 FUN_100026c5(HWND param_1,int param_2,ushort param_3,void *param_4)

{
  undefined4 local_14;
  
  local_14 = 1;
  if (param_2 == 0x14) {
    local_14 = 0;
  }
  else if (param_2 == 0x110) {
    DAT_1003e030 = param_4;
  }
  else {
    local_14 = 0;
  }
  FUN_10002597(DAT_1003e030,param_1,param_2,param_3);
  return local_14;
}


