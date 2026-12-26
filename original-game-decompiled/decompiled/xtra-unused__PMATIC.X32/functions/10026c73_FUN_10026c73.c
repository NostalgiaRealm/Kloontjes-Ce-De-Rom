
/* ==== FUN_10026c73 @ 10026c73 ==== 
 * signature: undefined __thiscall FUN_10026c73(void * this, int param_1)
 * body: 10026c73-10026dac
 */

void __thiscall FUN_10026c73(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  HWND pHVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_28 [3];
  LPCSTR local_1c;
  int local_18;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10026db5;
  *unaff_FS_OFFSET = &local_10;
  puVar4 = FUN_10028619();
  piVar1 = (int *)(puVar4 + 0xc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (*(int *)(puVar4 + 0x10) == param_1) {
      pHVar5 = SetActiveWindow(*(HWND *)(iVar2 + 0x1c));
      FUN_1001ca58(pHVar5);
      ShowWindow(*(HWND *)(*piVar1 + 0x1c),5);
      goto LAB_10026cc5;
    }
    SendMessageA(*(HWND *)(iVar2 + 0x1c),0x10,0,0);
  }
  FUN_1001baad(&local_1c);
  local_8 = 0;
  FUN_10026bc5(this,&local_1c);
  if (local_18 == 0) {
    FUN_1001bbe9(&local_1c,(undefined4 *)(puVar4 + 0x14));
  }
  FUN_1001bab9(local_28,puVar4 + 0x20);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar6 = (undefined4 *)FUN_10013a4b(0x16c);
  if (puVar6 == (undefined4 *)0x0) {
    *piVar1 = 0;
  }
  else {
    puVar6 = FUN_1001aa93(puVar6);
    *piVar1 = (int)puVar6;
  }
  uVar7 = 0x10000;
  if (*(int *)(puVar4 + 0x30) != 0) {
    uVar7 = 0x10001;
  }
  if (*(int *)(puVar4 + 0x2c) != 0) {
    uVar7 = uVar7 | 4;
  }
  bVar3 = FUN_1001ab62((void *)*piVar1,param_1,local_1c,local_28[0],uVar7,(int)this);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    local_8 = (uint)local_8._1_3_ << 8;
    *piVar1 = 0;
    FUN_10026dad();
    local_8 = 0xffffffff;
    FUN_10026dbf();
  }
  else {
    local_8 = (uint)local_8._1_3_ << 8;
    *(int *)(puVar4 + 0x10) = param_1;
    FUN_10026dad();
    local_8 = 0xffffffff;
    FUN_10026dbf();
  }
LAB_10026cc5:
  *unaff_FS_OFFSET = local_10;
  return;
}


