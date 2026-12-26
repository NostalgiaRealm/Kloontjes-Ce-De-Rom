
/* ==== FUN_10010e5a @ 10010e5a ==== 
 * signature: DWORD __fastcall FUN_10010e5a(int param_1, int param_2)
 * body: 10010e5a-10010e5b
 */

DWORD __fastcall FUN_10010e5a(int param_1,int param_2)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  HWND hWndParent;
  INT_PTR IVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_1bc [392];
  DWORD DStack_34;
  HWND pHStack_30;
  HINSTANCE pHStack_2c;
  undefined4 uStack_28;
  undefined **ppuStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 uStack_14;
  
  *in_EAX = *in_EAX + param_2;
  piVar1 = (int *)((uint)in_EAX ^ 0xe);
  *piVar1 = *piVar1 + param_2;
  *piVar1 = *piVar1 + param_2;
  *piVar1 = *piVar1 + param_2 + 1;
  *piVar1 = *piVar1 + param_2 + 1;
  uStack_1c = *unaff_FS_OFFSET;
  uStack_14 = 0xffffffff;
  pcStack_18 = FUN_10010fb1;
  *unaff_FS_OFFSET = &uStack_1c;
  DStack_34 = 0;
  if ((*(char *)(param_1 + 0x22) == '\0') && (*(int *)(param_1 + 0x32) != 0)) {
    piStack_20 = (int *)0x0;
    ppuStack_24 = &PTR_FUN_10020830;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020248,&piStack_20);
    if (piStack_20 == (int *)0x0) {
      FUN_100175c0(auStack_1bc,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(auStack_1bc,&DAT_100220b8);
    }
    uStack_14 = 0;
    FUN_10006b10(*(void **)(param_1 + 0x12),3,0,0);
    *(undefined1 *)(param_1 + 0x22) = 1;
    hWndParent = *(HWND *)(*(int *)(param_1 + 0x12) + 0x28);
    (**(code **)(*piStack_20 + 0xa8))(piStack_20,&pHStack_2c,&pHStack_30);
    if (hWndParent == (HWND)0x0) {
      hWndParent = GetActiveWindow();
      if (hWndParent == (HWND)0x0) {
        hWndParent = pHStack_30;
      }
    }
    (**(code **)(*piStack_20 + 0xb8))(piStack_20,&uStack_28);
    IVar3 = DialogBoxIndirectParamA
                      (pHStack_2c,*(LPCDLGTEMPLATEA *)(param_1 + 0x32),hWndParent,FUN_100125c0,
                       param_1 + -2);
    (**(code **)(*piStack_20 + 0xbc))(piStack_20,uStack_28);
    if (IVar3 == -1) {
      DStack_34 = GetLastError();
    }
    else {
      DStack_34 = *(DWORD *)(param_1 + 0x2a);
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
    uStack_14 = 0xffffffff;
    FUN_10010fbb();
  }
  *unaff_FS_OFFSET = uStack_1c;
  return DStack_34;
}


