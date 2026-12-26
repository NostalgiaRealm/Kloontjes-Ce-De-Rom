
/* ==== FUN_10006bd0 @ 10006bd0 ==== 
 * signature: uint __thiscall FUN_10006bd0(void * this, int param_1, int param_2)
 * body: 10006bd0-10006d84
 */

uint __thiscall FUN_10006bd0(void *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  HDC hdc;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [12];
  DOCINFOA local_40;
  undefined4 local_28 [3];
  uint local_1c;
  uint local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006d95;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)((int)this + 0x10) == 0) {
    local_18 = 0xffffffff;
    goto LAB_10006bfb;
  }
  local_40.cbSize = 0xc;
  local_40.lpszDocName = *(LPCSTR *)((int)this + 0x20);
  hdc = (HDC)0x0;
  *(int *)((int)this + 0x30) = param_1;
  local_40.lpszOutput = (LPCSTR)0x0;
  local_14 = this;
  iVar1 = FUN_10006890((int)this);
  if (iVar1 != 0) {
    hdc = *(HDC *)(iVar1 + 4);
  }
  SetAbortProc(hdc,FUN_10006e70);
  local_18 = StartDocA(*(HDC *)(*(int *)((int)local_14 + 0xc) + 4),&local_40);
  if ((int)local_18 < 0) {
    FUN_10002010(0,0x18,local_18);
    goto LAB_10006bfb;
  }
  FUN_10012add(local_28);
  local_8 = 0;
  if (*(int *)((int)local_14 + 0x18) == 0) {
    FUN_10012e63(local_28,0x66);
    FUN_10012add(&local_40.lpszDatatype);
    local_8._0_1_ = 1;
    FUN_10012e63(&local_40.lpszDatatype,0x67);
    puVar3 = FUN_10012c97(local_4c,(undefined4 *)((int)local_14 + 0x20),&local_40.lpszDatatype);
    local_8._0_1_ = 2;
    FUN_10012daa(local_28,puVar3);
    local_8._0_1_ = 1;
    FUN_10006d85();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10006d8d();
  }
  else {
    FUN_10012c19(local_28,(undefined4 *)((int)local_14 + 0x14));
  }
  if (*(int *)((int)local_14 + 0x2c) == 0) {
    pvVar2 = (void *)FUN_1000b70f(0x60);
    if (pvVar2 == (void *)0x0) goto LAB_10006d53;
    piVar4 = (int *)((int)local_14 + 0x34);
    puVar3 = FUN_1000a620(pvVar2,param_2,(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) + 1,
                          local_28);
    *piVar4 = (int)puVar3;
  }
  else {
    pvVar2 = (void *)FUN_1000b70f(0x60);
    if (pvVar2 == (void *)0x0) {
LAB_10006d53:
      *(undefined4 *)((int)local_14 + 0x34) = 0;
      piVar4 = (int *)((int)local_14 + 0x34);
    }
    else {
      piVar4 = (int *)((int)local_14 + 0x34);
      puVar3 = FUN_1000a6d0(pvVar2,param_2,(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) + 1
                            ,*(undefined4 *)((int)local_14 + 0x2c));
      *piVar4 = (int)puVar3;
    }
  }
  ShowWindow(*(HWND *)(*piVar4 + 0x1c),5);
  local_8 = 0xffffffff;
  local_1c = local_18;
  FUN_10006d9f();
  local_18 = local_1c;
LAB_10006bfb:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


