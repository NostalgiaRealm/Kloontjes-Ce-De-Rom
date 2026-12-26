
/* ==== FUN_10018360 @ 10018360 ==== 
 * signature: undefined4 __stdcall FUN_10018360(HWND param_1, int param_2, uint param_3, void * param_4)
 * body: 10018360-100185d5
 */

undefined4 FUN_10018360(HWND param_1,int param_2,uint param_3,void *param_4)

{
  uint *puVar1;
  HWND hWnd;
  undefined4 *this;
  UINT UVar2;
  int iVar3;
  INT_PTR IVar4;
  LPSTR pCVar5;
  void *pvVar6;
  undefined4 uVar7;
  int local_18 [2];
  LPSTR local_10;
  CHAR local_c [12];
  
  uVar7 = 0;
  local_18[0] = 0;
  if (param_2 == 0x110) {
    if (param_4 != (void *)0x0) {
      FUN_100186d0(param_1,param_4);
      SetWindowLongA(param_1,8,(LONG)param_4);
      pCVar5 = FUN_1001f660(param_4,0x24,local_18);
      if (local_18[0] == 0) {
        SetDlgItemTextA(param_1,0x404,pCVar5);
      }
      SetDlgItemTextA(param_1,0x408,*(LPCSTR *)((int)param_4 + 0x48));
      if (*(int *)(*(int *)((int)param_4 + 0x5c) + 4) == 0) {
        SetDlgItemTextA(param_1,0x402,&DAT_100355f8);
        hWnd = GetDlgItem(param_1,0x406);
        ShowWindow(hWnd,0);
        pCVar5 = FUN_1001f660(param_4,0x22,local_18);
        if (local_18[0] == 0) {
          SetDlgItemTextA(param_1,0x40a,pCVar5);
          FUN_1001fd20(param_4,pCVar5);
        }
        pCVar5 = FUN_1001f660(param_4,0x2e,local_18);
        if (local_18[0] == 0) {
          SetDlgItemTextA(param_1,0x411,pCVar5);
          FUN_1001fd20(param_4,pCVar5);
          return 1;
        }
      }
      else {
        FUN_100185e0(param_1,param_4);
      }
    }
    uVar7 = 1;
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x404) {
      if (param_3 == 0x403) {
        uVar7 = 1;
        this = (undefined4 *)GetWindowLongA(param_1,8);
        if (((this != (undefined4 *)0x0) &&
            (UVar2 = GetDlgItemTextA(param_1,0x402,local_c,10), UVar2 != 0)) &&
           (iVar3 = FUN_10020fe0(this,local_c), iVar3 != 0)) {
          IVar4 = DialogBoxParamA((HINSTANCE)*this,(LPCSTR)0x76,param_1,FUN_10018730,(LPARAM)this);
          if (IVar4 != 0) {
            local_18[1] = 0;
            pCVar5 = FUN_1001f660(this,0x1e,local_18 + 1);
            local_10 = FUN_1001f660(this,0x1f,local_18 + 1);
            MessageBoxA(param_1,pCVar5,local_10,0);
            FUN_1001fd20(this,pCVar5);
            FUN_1001fd20(this,local_10);
            FUN_100185e0(param_1,this);
            return 1;
          }
          puVar1 = *(uint **)this[0x17];
          FUN_100021c0(puVar1);
          FUN_100022a0(puVar1);
        }
        SetDlgItemTextA(param_1,0x402,&DAT_100355f8);
      }
      else if (param_3 == 1) {
        EndDialog(param_1,1);
      }
      else if (param_3 == 2) {
        EndDialog(param_1,0);
      }
    }
    else if (param_3 == 0x40b) {
      uVar7 = 1;
      pvVar6 = (void *)GetWindowLongA(param_1,8);
      if (pvVar6 != (void *)0x0) {
        FUN_100186d0(param_1,pvVar6);
      }
    }
  }
  return uVar7;
}


