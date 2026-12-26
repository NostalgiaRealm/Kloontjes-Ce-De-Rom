
/* ==== FUN_10007da0 @ 10007da0 ==== 
 * signature: int __stdcall FUN_10007da0(int * param_1, LPCSTR param_2)
 * body: 10007da0-1000802d
 */

int FUN_10007da0(int *param_1,LPCSTR param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  LPSTR pCVar4;
  LPSTR pCVar5;
  BOOL BVar6;
  int iVar7;
  tagOFNA *ptVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_3e0 [396];
  undefined1 local_254 [396];
  tagOFNA local_c8;
  undefined **local_6c;
  int *local_68 [15];
  undefined4 local_2c [2];
  HWND local_24;
  HINSTANCE local_20;
  HWND local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008053;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffc14;
  if (param_1 == (int *)0x0) {
LAB_10007dca:
    local_18 = -0x7ffbffff;
  }
  else {
    local_6c = &PTR_FUN_10020830;
    local_18 = 0;
    local_68[0] = (int *)0x0;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020248,local_68);
    if (local_68[0] == (int *)0x0) {
      FUN_100175c0(local_3e0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_3e0,&DAT_100220b8);
    }
    local_8 = 0;
    iVar7 = local_18;
    if (*param_1 == 0) {
      piVar3 = (int *)FUN_10018610();
      local_18 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_100206a8,&DAT_10020698,param_1);
      if (local_18 != 0) {
        local_8 = 0xffffffff;
        FUN_1000805d();
        goto LAB_10007dcf;
      }
      iVar7 = 0;
      if (*param_1 == 0) {
        local_8 = 0xffffffff;
        FUN_1000805d();
        goto LAB_10007dca;
      }
    }
    local_18 = iVar7;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_1c = (HWND)0x0;
    local_24 = (HWND)0x0;
    local_20 = (HINSTANCE)0x0;
    pCVar4 = (LPSTR)FUN_10013c20(0x104);
    pCVar5 = (LPSTR)FUN_10013c20(0x104);
    ptVar8 = &local_c8;
    for (iVar7 = 0x13; iVar7 != 0; iVar7 = iVar7 + -1) {
      ptVar8->lStructSize = 0;
      ptVar8 = (tagOFNA *)&ptVar8->hwndOwner;
    }
    (**(code **)(*local_68[0] + 0xa8))(local_68[0],&local_20,&local_24);
    local_1c = GetActiveWindow();
    if (local_1c == (HWND)0x0) {
      local_1c = local_24;
    }
    local_c8.hwndOwner = local_1c;
    local_c8.hInstance = local_20;
    local_c8.lStructSize = 0x4c;
    local_c8.lpstrFilter = &DAT_1002886c;
    local_c8.nFilterIndex = 1;
    local_c8.nMaxFile = 0x104;
    local_c8.nMaxFileTitle = 0x104;
    local_c8.lpstrInitialDir = (LPCSTR)0x0;
    local_c8.lpstrTitle = param_2;
    local_c8.lpstrDefExt = (LPCSTR)0x0;
    local_c8.Flags = 0x5824;
    local_c8.lpfnHook = FUN_100084e0;
    local_c8.lpstrFile = pCVar5;
    local_c8.lpstrFileTitle = pCVar4;
    cVar1 = FUN_100085d0();
    if (cVar1 == '\0') {
      local_c8.Flags = local_c8.Flags | 0x200000;
    }
    else {
      local_c8.Flags = local_c8.Flags | 0x80000;
    }
    (**(code **)(*local_68[0] + 0xb8))(local_68[0],local_2c);
    BVar6 = GetOpenFileNameA(&local_c8);
    if (BVar6 == 0) {
      CommDlgExtendedError();
      local_18 = -0x7ffbfc6d;
    }
    else {
      local_18 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,pCVar5,0xffffffff,0,0);
      if (local_18 != 0) {
        FUN_10017c80(local_254,(char *)0x0,(char *)0x0,0,local_18);
        __CxxThrowException_8(local_254,&DAT_100228e0);
      }
    }
    (**(code **)(*local_68[0] + 0xbc))(local_68[0],local_2c[0]);
    FUN_10013d60((int)pCVar4);
    FUN_10013d60((int)pCVar5);
    local_8 = 0xffffffff;
    FUN_1000805d();
  }
LAB_10007dcf:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


