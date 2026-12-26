
/* ==== FUN_10005250 @ 10005250 ==== 
 * signature: int __stdcall FUN_10005250(int param_1)
 * body: 10005250-1000536c
 */

int FUN_10005250(int param_1)

{
  BOOL BVar1;
  int iVar2;
  HWND hWnd;
  LPPOINT lpPoint;
  int *piVar3;
  LONG LStack_120;
  char *pcVar4;
  undefined1 auStack_114 [8];
  char local_10c [268];
  
  if (param_1 == 0) {
    return -0x7ffbffff;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    return -0x7ffbffff;
  }
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    LStack_120 = 0x100052ba;
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      LStack_120 = *(int *)(param_1 + 0x44);
      if (LStack_120 == 0) {
        return -0x7ffbffff;
      }
      piVar3 = *(int **)(param_1 + 0x24);
      pcVar4 = local_10c;
      iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      GetCursorPos((LPPOINT)&LStack_120);
      lpPoint = (LPPOINT)&LStack_120;
      hWnd = (HWND)FUN_10006fe0(*(int *)(param_1 + 0x34));
      ScreenToClient(hWnd,lpPoint);
      _sprintf(local_10c,s__d__d_10017a78,LStack_120,pcVar4);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 100))
                        (*(int **)(param_1 + 0x24),local_10c,auStack_114);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))
                        (*(int **)(param_1 + 0x2c),piVar3,1,&LStack_120,0);
      return iVar2;
    }
  }
  return -0x7ffbffff;
}


