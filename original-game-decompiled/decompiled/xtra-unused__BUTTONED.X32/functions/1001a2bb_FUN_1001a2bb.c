
/* ==== FUN_1001a2bb @ 1001a2bb ==== 
 * signature: undefined4 __fastcall FUN_1001a2bb(CWnd * param_1)
 * body: 1001a2bb-1001a335
 */

undefined4 __fastcall FUN_1001a2bb(CWnd *param_1)

{
  SHORT SVar1;
  ulong uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = CWnd::GetExStyle(param_1);
  if ((uVar2 & 0x40000000) == 0) {
    iVar6 = 0;
    iVar3 = FUN_10017235();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_10017235();
      iVar6 = (**(code **)(*piVar4 + 0x78))();
    }
    if ((((iVar6 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
        (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
      SendMessageA(*(HWND *)(iVar6 + 0x1c),0x111,0xe146,0);
      return 1;
    }
  }
  uVar5 = FUN_10018301((int *)param_1);
  return uVar5;
}


