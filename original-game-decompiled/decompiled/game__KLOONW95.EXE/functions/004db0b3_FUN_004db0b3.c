
/* ==== FUN_004db0b3 @ 004db0b3 ==== 
 * signature: undefined __stdcall FUN_004db0b3(HWND param_1, int * param_2)
 * body: 004db0b3-004db0f7
 */

void FUN_004db0b3(HWND param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  tagRECT local_14;
  
  FUN_004d6e52(param_2,&local_14);
  sVar2 = (short)local_14.top;
  sVar1 = (short)local_14.left;
  ClientToScreen(param_1,(LPPOINT)&local_14);
  FUN_004d761e(param_2,(short)local_14.left - sVar1,(short)local_14.top - sVar2);
  return;
}


