
/* ==== FUN_1000cb30 @ 1000cb30 ==== 
 * signature: uint __thiscall FUN_1000cb30(void * this, int param_1, int param_2)
 * body: 1000cb30-1000ccae;1000ccb7-1000cd18
 */

uint __thiscall FUN_1000cb30(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  HDC hdc;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_58 [12];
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
  pcStack_c = FUN_1000cd29;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)((int)this + 0x10) == 0) {
    local_18 = 0xffffffff;
    goto LAB_1000cb5b;
  }
  local_40.cbSize = 0xc;
  local_40.lpszDocName = *(LPCSTR *)((int)this + 0x20);
  hdc = (HDC)0x0;
  *(int *)((int)this + 0x30) = param_1;
  local_40.lpszOutput = (LPCSTR)0x0;
  local_14 = this;
  iVar1 = FUN_1000c7f0((int)this);
  if (iVar1 != 0) {
    hdc = *(HDC *)(iVar1 + 4);
  }
  SetAbortProc(hdc,FUN_1000ce00);
  local_18 = StartDocA(*(HDC *)(*(int *)((int)local_14 + 0xc) + 4),&local_40);
  if ((int)local_18 < 0) {
    FUN_10002150(0,0x18,local_18);
    goto LAB_1000cb5b;
  }
  FUN_1001baad(local_28);
  local_8 = 0;
  if (*(int *)((int)local_14 + 0x18) == 0) {
    FUN_1001be33(local_28,0x66);
    FUN_1001baad(&local_40.lpszDatatype);
    local_8._0_1_ = 1;
    FUN_1001be33(&local_40.lpszDatatype,0x67);
    puVar2 = FUN_1001bc67(local_4c,(undefined4 *)((int)local_14 + 0x20),&local_40.lpszDatatype);
    local_8._0_1_ = 2;
    FUN_1001bd7a(local_28,puVar2);
    local_8._0_1_ = 1;
    FUN_1000cd19();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000cd21();
  }
  else {
    FUN_1001bbe9(local_28,(undefined4 *)((int)local_14 + 0x14));
  }
  iVar1 = FUN_1000a930();
  if (iVar1 == 0) {
    puVar2 = FUN_1001bb66(local_58,(uint *)s_Unregistered_copy_of_the_PrintOM_1003437c);
    local_8._0_1_ = 3;
    FUN_1001bd7a(local_28,puVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000ccaf();
  }
  if (*(int *)((int)local_14 + 0x2c) == 0) {
    pvVar3 = (void *)FUN_10013a4b(0x60);
    if (pvVar3 == (void *)0x0) goto LAB_1000cce7;
    piVar4 = (int *)((int)local_14 + 0x34);
    puVar2 = FUN_10012920(pvVar3,param_2,(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) + 1,
                          local_28);
    *piVar4 = (int)puVar2;
  }
  else {
    pvVar3 = (void *)FUN_10013a4b(0x60);
    if (pvVar3 == (void *)0x0) {
LAB_1000cce7:
      *(undefined4 *)((int)local_14 + 0x34) = 0;
      piVar4 = (int *)((int)local_14 + 0x34);
    }
    else {
      piVar4 = (int *)((int)local_14 + 0x34);
      puVar2 = FUN_100129d0(pvVar3,param_2,(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) + 1
                            ,*(undefined4 *)((int)local_14 + 0x2c));
      *piVar4 = (int)puVar2;
    }
  }
  ShowWindow(*(HWND *)(*piVar4 + 0x1c),5);
  local_8 = 0xffffffff;
  local_1c = local_18;
  FUN_1000cd33();
  local_18 = local_1c;
LAB_1000cb5b:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


