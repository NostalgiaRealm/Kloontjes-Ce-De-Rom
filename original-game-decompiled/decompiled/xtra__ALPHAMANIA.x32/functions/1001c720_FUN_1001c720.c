
/* ==== FUN_1001c720 @ 1001c720 ==== 
 * signature: undefined __stdcall FUN_1001c720(HWND param_1, int param_2)
 * body: 1001c720-1001c7d2
 */

void FUN_1001c720(HWND param_1,int param_2)

{
  int iVar1;
  UINT UVar2;
  BOOL local_4;
  
  iVar1 = **(int **)(param_2 + 0x5c);
  UVar2 = IsDlgButtonChecked(param_1,0x3eb);
  if (UVar2 == 1) {
    UVar2 = GetDlgItemInt(param_1,0x3ed,&local_4,0);
    if (0x7e < (int)UVar2) {
      UVar2 = 0x7e;
    }
    if ((0 < (int)UVar2) && ((int)UVar2 < 0x7f)) {
      *(UINT *)(*(int *)(iVar1 + 4) + 0x38) = UVar2;
      *(UINT *)(*(int *)(iVar1 + 4) + 0x34) = 0xff - UVar2;
    }
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x38) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x34) = 0xff;
  }
  UVar2 = IsDlgButtonChecked(param_1,0x3f2);
  if (UVar2 == 1) {
    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x44) = 1;
    return;
  }
  *(undefined4 *)(*(int *)(iVar1 + 4) + 0x44) = 0;
  return;
}


