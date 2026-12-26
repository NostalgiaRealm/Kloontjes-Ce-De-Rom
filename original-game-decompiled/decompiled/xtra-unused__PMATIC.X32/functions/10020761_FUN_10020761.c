
/* ==== FUN_10020761 @ 10020761 ==== 
 * signature: undefined4 __stdcall FUN_10020761(HINSTANCE param_1, int param_2)
 * body: 10020761-100208d4
 */

undefined4 FUN_10020761(HINSTANCE param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LPVOID pvVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10020919;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = DAT_1002ae40;
  if (param_2 == 1) {
    FUN_100148a7(thunk_FUN_1001f78e);
    FUN_1001469b(FUN_1001ba6d);
    iVar2 = FUN_10028d2d(param_1,0,&DAT_100346d0,0);
    if (iVar2 == 0) {
      FUN_10029d26();
      uVar3 = 0;
      goto LAB_100208c3;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      iVar4 = (**(code **)(iVar2 + 0x30))();
      if (iVar4 == 0) {
        (**(code **)(iVar2 + 0x40))();
        FUN_10029d26();
        uVar3 = 0;
        goto LAB_100208c3;
      }
    }
  }
  else if (param_2 == 0) {
    if (DAT_1002ae40 != (int *)0x0) {
      (**(code **)(*DAT_1002ae40 + 0x40))();
    }
    FUN_10029d26();
    pvVar5 = FUN_1002885f();
    if (*(int *)((int)pvVar5 + 0xc) != 0) {
      FUN_100147e6(*(int *)((int)pvVar5 + 0xc));
      *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    }
    local_8 = 0;
    FUN_1002090e();
    local_8 = 0xffffffff;
    FUN_10020923();
    local_8 = 2;
    FUN_100208fb();
    local_8 = 0xffffffff;
    FUN_10020906();
    local_8 = 4;
    FUN_100208e8();
    local_8 = 0xffffffff;
    FUN_100208f3();
    local_8 = 6;
    FUN_100208d5();
    local_8 = 0xffffffff;
    FUN_100208e0();
  }
  uVar3 = 1;
LAB_100208c3:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}


