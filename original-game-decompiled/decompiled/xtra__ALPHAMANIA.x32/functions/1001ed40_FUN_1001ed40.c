
/* ==== FUN_1001ed40 @ 1001ed40 ==== 
 * signature: undefined4 __stdcall FUN_1001ed40(HWND param_1, int param_2, uint param_3)
 * body: 1001ed40-1001ed71
 */

undefined4 FUN_1001ed40(HWND param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0x11f) {
    if ((short)(param_3 >> 0x10) != -1) {
      SetWindowLongA(param_1,-0x15,param_3 & 0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}


