
/* ==== FUN_1001a800 @ 1001a800 ==== 
 * signature: undefined4 __stdcall FUN_1001a800(HWND param_1, int param_2, int param_3, int param_4)
 * body: 1001a800-1001a920
 */

undefined4 FUN_1001a800(HWND param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  HWND pHVar4;
  LONG LVar5;
  code *pcVar6;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_2 == 2) {
    LVar5 = GetWindowLongA(param_1,8);
    FUN_1001aa20(param_1,*(undefined4 *)(LVar5 + 4),*(UINT **)(LVar5 + 0xc));
  }
  else if (param_2 == 0x110) {
    iVar3 = *(int *)(param_4 + 0x40);
    pvVar2 = *(void **)(iVar3 + 4);
    SetWindowLongA(param_1,8,iVar3);
    iVar1 = *(int *)(iVar3 + 0xc);
    FUN_1001a930(param_1,pvVar2,(uint)(*(char *)(*(int *)(iVar3 + 8) + 0x10) != -1));
    pcVar6 = SendMessageA_exref;
    if (*(int *)(iVar1 + 0x34) != 0) {
      pHVar4 = GetDlgItem(param_1,0x408);
      pcVar6 = SendMessageA_exref;
      SendMessageA(pHVar4,0xf1,1,0);
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      pHVar4 = GetDlgItem(param_1,0x409);
      (*pcVar6)(pHVar4,0xf1,1,0);
    }
  }
  else if ((param_2 == 0x111) && (param_3 == 0x401)) {
    LVar5 = GetWindowLongA(param_1,8);
    pvVar2 = *(void **)(LVar5 + 4);
    if (pvVar2 != (void *)0x0) {
      iVar3 = *(int *)(LVar5 + 8);
      *(HWND *)((int)pvVar2 + 0x5c) = param_1;
      FUN_10020ce0(pvVar2,iVar3);
      if (*(char *)(iVar3 + 0x10) != -1) {
        FUN_1001a930(param_1,pvVar2,1);
      }
    }
    local_4 = 1;
  }
  return local_4;
}


