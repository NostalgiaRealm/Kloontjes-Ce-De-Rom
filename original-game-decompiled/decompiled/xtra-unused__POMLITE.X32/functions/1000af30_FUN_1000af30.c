
/* ==== FUN_1000af30 @ 1000af30 ==== 
 * signature: undefined __fastcall FUN_1000af30(void * param_1)
 * body: 1000af30-1000b06e
 */

void __fastcall FUN_1000af30(void *param_1)

{
  HDC pHVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  tagRECT local_54;
  undefined4 local_44 [3];
  undefined1 local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  code *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b06f;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add(local_44);
  local_8 = 0;
  FUN_10014348(param_1,local_44);
  pHVar1 = GetDC(*(HWND *)((int)param_1 + 0x1c));
  piVar2 = (int *)FUN_100171e1(pHVar1);
  if (*(int **)((int)param_1 + 0x30) == (int *)0x0) {
    GetClientRect(*(HWND *)((int)param_1 + 0x1c),&local_54);
    pvVar3 = (void *)SendMessageA(*(HWND *)((int)param_1 + 0x1c),0x31,0,0);
    local_14 = *(code **)(*piVar2 + 0x30);
    uVar4 = FUN_10017a7a(pvVar3);
    local_18 = (*local_14)(uVar4);
    (**(code **)(*piVar2 + 0x70))(local_44[0],0xffffffff,&local_54,0x410);
    (*local_14)(local_18);
    ReleaseDC(*(HWND *)((int)param_1 + 0x1c),(HDC)piVar2[1]);
  }
  else {
    local_28 = 0;
    local_24 = 0;
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x30) + 0x14))(local_38);
    local_54.right = *piVar2;
    local_54.bottom = piVar2[1];
    local_54.left = 0;
    local_54.top = 0;
    local_20 = local_54.right;
    local_1c = local_54.bottom;
  }
  SetWindowPos(*(HWND *)((int)param_1 + 0x1c),(HWND)0x0,0,0,local_54.right - local_54.left,
               local_54.bottom - local_54.top,6);
  local_8 = 0xffffffff;
  FUN_1000b079();
  *unaff_FS_OFFSET = local_10;
  return;
}


