
/* ==== FUN_10016cff @ 10016cff ==== 
 * signature: undefined4 __stdcall FUN_10016cff(HINSTANCE param_1, int param_2)
 * body: 10016cff-10016e72
 */

undefined4 FUN_10016cff(HINSTANCE param_1,int param_2)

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
  pcStack_c = FUN_10016eb7;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = DAT_10021e40;
  if (param_2 == 1) {
    FUN_1000c36d(thunk_FUN_100162ee);
    FUN_1000c161(FUN_10012a9d);
    iVar2 = FUN_1001ef9c(param_1,0,&DAT_1002a368,0);
    if (iVar2 == 0) {
      FUN_1001ff95();
      uVar3 = 0;
      goto LAB_10016e61;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      iVar4 = (**(code **)(iVar2 + 0x30))();
      if (iVar4 == 0) {
        (**(code **)(iVar2 + 0x40))();
        FUN_1001ff95();
        uVar3 = 0;
        goto LAB_10016e61;
      }
    }
  }
  else if (param_2 == 0) {
    if (DAT_10021e40 != (int *)0x0) {
      (**(code **)(*DAT_10021e40 + 0x40))();
    }
    FUN_1001ff95();
    pvVar5 = FUN_1001ead4();
    if (*(int *)((int)pvVar5 + 0xc) != 0) {
      FUN_1000c2ac(*(int *)((int)pvVar5 + 0xc));
      *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    }
    local_8 = 0;
    FUN_10016eac();
    local_8 = 0xffffffff;
    FUN_10016ec1();
    local_8 = 2;
    FUN_10016e99();
    local_8 = 0xffffffff;
    FUN_10016ea4();
    local_8 = 4;
    FUN_10016e86();
    local_8 = 0xffffffff;
    FUN_10016e91();
    local_8 = 6;
    FUN_10016e73();
    local_8 = 0xffffffff;
    FUN_10016e7e();
  }
  uVar3 = 1;
LAB_10016e61:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}


