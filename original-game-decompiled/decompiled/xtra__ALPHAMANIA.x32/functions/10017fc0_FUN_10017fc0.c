
/* ==== FUN_10017fc0 @ 10017fc0 ==== 
 * signature: undefined __stdcall FUN_10017fc0(HWND param_1, int param_2)
 * body: 10017fc0-1001801a
 */

void FUN_10017fc0(HWND param_1,int param_2)

{
  int iVar1;
  UINT UVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x5c) + 4);
  UVar2 = IsDlgButtonChecked(param_1,0x423);
  *(UINT *)(iVar1 + 0x4c) = UVar2;
  UVar2 = IsDlgButtonChecked(param_1,0x422);
  *(UINT *)(iVar1 + 0x34) = UVar2;
  UVar2 = IsDlgButtonChecked(param_1,0x3ef);
  *(UINT *)(iVar1 + 0x48) = UVar2;
  UVar2 = IsDlgButtonChecked(param_1,0x404);
  *(UINT *)(iVar1 + 0x40) = UVar2;
  *(uint *)(iVar1 + 0x1c) = (*(int *)(iVar1 + 0x34) == 0) - 1 & 2;
  return;
}


