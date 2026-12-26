
/* ==== FUN_1000d325 @ 1000d325 ==== 
 * signature: undefined4 __fastcall FUN_1000d325(CWnd * param_1)
 * body: 1000d325-1000d39f
 */

undefined4 __fastcall FUN_1000d325(CWnd *param_1)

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
    iVar3 = FUN_1000f49d();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_1000f49d();
      iVar6 = (**(code **)(*piVar4 + 0x78))();
    }
    if ((((iVar6 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
        (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
      SendMessageA(*(HWND *)(iVar6 + 0x1c),0x111,0xe146,0);
      return 1;
    }
  }
  uVar5 = FUN_1000b323((int *)param_1);
  return uVar5;
}


