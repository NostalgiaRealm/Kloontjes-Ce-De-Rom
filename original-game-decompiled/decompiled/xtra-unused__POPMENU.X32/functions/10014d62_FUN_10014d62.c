
/* ==== FUN_10014d62 @ 10014d62 ==== 
 * signature: LRESULT __stdcall FUN_10014d62(HWND param_1, uint param_2, WPARAM param_3, int * param_4)
 * body: 10014d62-10014dab;10014db1-10014dd4;10014ddf-10014e50
 */

LRESULT FUN_10014d62(HWND param_1,uint param_2,WPARAM param_3,int *param_4)

{
  int local_8;
  
  local_8 = 0;
  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      local_8 = 1;
    }
    else if (param_2 == 0x2b) {
      local_8 = FUN_100144c5(param_1,(int)param_4);
    }
    else if (param_2 == 0x2c) {
      local_8 = FUN_10014210(param_1,param_4);
    }
  }
  else if (param_2 == 0x30f) {
    FUN_10014e84(param_1,0,0,0);
  }
  if (local_8 == 0) {
    local_8 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  return local_8;
}


