
/* ==== FUN_100257bc @ 100257bc ==== 
 * signature: undefined __thiscall FUN_100257bc(void * this, int param_1, int * param_2)
 * body: 100257bc-100259dc
 */

void __thiscall FUN_100257bc(void *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  HWND pHVar7;
  HMENU pHVar8;
  HWND hWnd;
  uint uVar9;
  uint local_10;
  
  iVar4 = (**(code **)(*(int *)this + 0x78))();
  if ((param_1 != 0) && (*(int **)(iVar4 + 0x60) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar4 + 0x60) + 0x3c))(0);
  }
  local_10 = 0;
  puVar3 = *(undefined4 **)((int)this + 0x68);
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    piVar2 = (int *)puVar3[2];
    uVar5 = GetDlgCtrlID((HWND)piVar2[7]);
    uVar9 = uVar5 & 0xffff;
    puVar3 = puVar1;
    if ((0xe7ff < uVar9) && (uVar9 < 0xe820)) {
      uVar5 = 1 << ((byte)uVar5 & 0x1f);
      iVar6 = (**(code **)(*piVar2 + 0x74))();
      if (iVar6 != 0) {
        local_10 = local_10 | uVar5;
      }
      iVar6 = (**(code **)(*piVar2 + 0x80))();
      if ((iVar6 == 0) || (uVar9 != 0xe81f)) {
        FUN_10024f1b(piVar2,param_2[2] & uVar5,1);
      }
    }
  }
  param_2[2] = local_10;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x98) = 0;
    pHVar7 = GetDlgItem(*(HWND *)((int)this + 0x1c),0xea21);
    if (pHVar7 != (HWND)0x0) {
      hWnd = GetDlgItem(*(HWND *)((int)this + 0x1c),0xe900);
      if (hWnd != (HWND)0x0) {
        SetWindowLongA(hWnd,-0xc,0xea21);
      }
      SetWindowLongA(pHVar7,-0xc,0xe900);
    }
    if (param_2[1] != 0) {
      InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
      SetMenu(*(HWND *)((int)this + 0x1c),(HMENU)param_2[1]);
    }
    if (*(int **)(iVar4 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x60) + 0x3c))(1);
    }
    (**(code **)(*(int *)this + 0x80))(1);
    if (*param_2 != 0xe900) {
      pHVar7 = GetDlgItem(*(HWND *)((int)this + 0x1c),*param_2);
    }
    ShowWindow(pHVar7,5);
    *(int *)((int)this + 0x3c) = param_2[5];
    FUN_100242e2(this,1);
  }
  else {
    *(int *)((int)this + 0x98) = param_2[4];
    FUN_100242e2(this,0);
    pHVar7 = GetDlgItem(*(HWND *)((int)this + 0x1c),*param_2);
    ShowWindow(pHVar7,0);
    pHVar8 = GetMenu(*(HWND *)((int)this + 0x1c));
    param_2[1] = (int)pHVar8;
    if (pHVar8 != (HMENU)0x0) {
      InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
      SetMenu(*(HWND *)((int)this + 0x1c),(HMENU)0x0);
      *(byte *)((int)this + 0xbc) = *(byte *)((int)this + 0xbc) & 0xfe;
    }
    param_2[5] = *(int *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = 0;
    if (*param_2 != 0xe900) {
      pHVar7 = GetDlgItem(*(HWND *)((int)this + 0x1c),0xe900);
    }
    if (pHVar7 != (HWND)0x0) {
      SetWindowLongA(pHVar7,-0xc,0xea21);
    }
  }
  return;
}


