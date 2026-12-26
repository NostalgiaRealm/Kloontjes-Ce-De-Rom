
/* ==== FUN_004ed800 @ 004ed800 ==== 
 * signature: undefined __stdcall FUN_004ed800(uint param_1, uint param_2, int * param_3)
 * body: 004ed800-004ed8dc
 */

void FUN_004ed800(uint param_1,uint param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    hWnd = *(HWND *)(*param_3 + 0x42);
    if (hWnd == (HWND)0x0) {
      FUN_004f0d1a(param_3,1);
      FUN_004f0b4c(param_3,1,(undefined1 *)0x0);
      FUN_004f0773(param_3,0,FUN_004d6db5);
      if ((int)param_1 < 0) {
        param_1 = 0;
      }
      uVar1 = (uint)*(short *)(*param_3 + 0x3c);
      if ((int)uVar1 < (int)param_1) {
        param_1 = uVar1;
      }
      if ((int)param_2 < (int)param_1) {
        param_2 = param_1;
      }
      if ((int)uVar1 < (int)param_2) {
        param_2 = uVar1;
      }
      *(short *)(*param_3 + 0x20) = (short)param_1;
      *(short *)(*param_3 + 0x22) = (short)param_2;
      FUN_004eed79(param_3);
      FUN_004f0773(param_3,1,FUN_004d6db5);
      FUN_004f0b4c(param_3,0,(undefined1 *)0x0);
      FUN_004f0d1a(param_3,0);
    }
    else {
      FUN_004ed2a6();
      SendMessageA(hWnd,0xb1,param_1 & 0xffff,param_2 & 0xffff);
      SendMessageA(hWnd,0xb7,0,0);
      FUN_004ed424(param_3,1);
    }
  }
  return;
}


