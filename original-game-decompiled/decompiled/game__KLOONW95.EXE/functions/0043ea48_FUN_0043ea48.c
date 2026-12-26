
/* ==== FUN_0043ea48 @ 0043ea48 ==== 
 * signature: undefined __stdcall FUN_0043ea48(int param_1, HWND param_2, short param_3, ushort param_4)
 * body: 0043ea48-0043eaa3
 */

void FUN_0043ea48(int param_1,HWND param_2,short param_3,ushort param_4)

{
  short sVar1;
  
  FUN_004628db(param_2);
  sVar1 = -1;
  if (param_4 == 4) {
    sVar1 = param_3;
  }
  FUN_0042ed05(param_1,sVar1,0);
  if ((param_4 & 0xff7f) == 0x10) {
    SendMessageA(param_2,0xb1,0,0x7fff);
    SendMessageA(param_2,0xb7,0,0);
  }
  return;
}


