
/* ==== FUN_10013739 @ 10013739 ==== 
 * signature: undefined __stdcall FUN_10013739(void * param_1, int * param_2, uint param_3)
 * body: 10013739-100137c9
 */

void FUN_10013739(void *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  HWND pHVar2;
  int iVar3;
  BOOL BVar4;
  int extraout_EAX;
  tagRECT local_10;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = GetWindowLongA(*(HWND *)((int)param_1 + 0x1c),-0x10), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect(*(HWND *)((int)param_1 + 0x1c),&local_10), *param_2 == local_10.left)) &&
     (param_2[1] == local_10.top)) {
    pHVar2 = GetWindow(*(HWND *)((int)param_1 + 0x1c),4);
    iVar3 = FUN_10013a88(pHVar2);
    if ((iVar3 != 0) && (BVar4 = IsWindowEnabled(*(HWND *)(iVar3 + 0x1c)), BVar4 != 0)) {
      return;
    }
    iVar3 = FUN_10012977(param_1,0x1002a370);
    if ((iVar3 != 0) && (param_1 = (void *)FUN_1001589d((int)param_1), extraout_EAX == 0)) {
      return;
    }
    FUN_10015775(param_1,0);
  }
  return;
}


