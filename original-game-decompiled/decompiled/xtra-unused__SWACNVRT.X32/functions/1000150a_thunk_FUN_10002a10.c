
/* ==== thunk_FUN_10002a10 @ 1000150a ==== 
 * signature: undefined __stdcall thunk_FUN_10002a10(undefined4 param_1, WPARAM param_2)
 * body: 1000150a-1000150e
 * thunk to: FUN_10002a10
 */

void thunk_FUN_10002a10(undefined4 param_1,WPARAM param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HWND hWnd;
  WPARAM WVar4;
  UINT Msg;
  LPARAM lParam;
  int iStack_4;
  
  if (((int)param_2 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418)) && (-1 < (int)param_2)) {
    piVar1 = *(int **)(*(int *)(DAT_1007594c + 4) + 8);
    iVar2 = (**(code **)*piVar1)();
    if (iVar2 == 0) {
      iVar2 = param_2 * 4;
      (**(code **)(iStack_4 + 0x10))
                (&iStack_4,*(undefined4 *)(*(int *)(DAT_1007594c + 4) + 0x18 + iVar2));
      (**(code **)(*piVar1 + 8))(piVar1);
      WVar4 = param_2;
      if ((int)param_2 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418) + -1) {
        do {
          WVar4 = WVar4 + 1;
          iVar3 = *(int *)(DAT_1007594c + 4) + iVar2;
          iVar2 = iVar2 + 4;
          *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x1c);
        } while ((int)WVar4 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418) + -1);
      }
      lParam = 0;
      Msg = 0x182;
      piVar1 = (int *)(*(int *)(DAT_1007594c + 4) + 0x418);
      *piVar1 = *piVar1 + -1;
      hWnd = GetDlgItem((HWND)&DAT_100770a0,0x3ef);
      SendMessageA(hWnd,Msg,param_2,lParam);
    }
  }
  return;
}


