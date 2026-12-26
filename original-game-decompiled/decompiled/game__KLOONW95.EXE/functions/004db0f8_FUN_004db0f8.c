
/* ==== FUN_004db0f8 @ 004db0f8 ==== 
 * signature: undefined __stdcall FUN_004db0f8(HWND param_1, int param_2, int * param_3)
 * body: 004db0f8-004db165
 */

void FUN_004db0f8(HWND param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  tagRECT local_14;
  
  FUN_004d6e52(param_3,&local_14);
  sVar3 = (short)local_14.top;
  sVar2 = (short)local_14.left;
  ScreenToClient(param_1,(LPPOINT)&local_14);
  uVar1 = DAT_0052adb4;
  if (*(int *)(param_2 + 0xe) != 0) {
    DAT_0052adb4 = param_2;
    FUN_004dadaf(&local_14.left,&local_14.top);
  }
  DAT_0052adb4 = uVar1;
  FUN_004d761e(param_3,(short)local_14.left - sVar2,(short)local_14.top - sVar3);
  return;
}


