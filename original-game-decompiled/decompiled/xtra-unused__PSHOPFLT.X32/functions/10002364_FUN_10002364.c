
/* ==== FUN_10002364 @ 10002364 ==== 
 * signature: undefined4 __stdcall FUN_10002364(int param_1, int * param_2)
 * body: 10002364-100025ba
 */

undefined4 FUN_10002364(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_134 [65];
  int local_30;
  uint local_2c;
  HMODULE local_28;
  int local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d080;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea0;
  local_20 = 0;
  local_28 = (HMODULE)0x0;
  local_24 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,8,local_134,0x10c,s_PshopFilterInitData_1001e000);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  iVar1 = (**(code **)(**(int **)(local_24 + 0x18) + 0x20))
                    (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = FUN_10014c20(local_134);
  if (iVar2 < 0x104) {
    FUN_10014de8((uint *)(iVar1 + 0x48),local_134);
  }
  else {
    FUN_10014c70((char *)(iVar1 + 0x48),(char *)local_134,0x103);
    *(undefined1 *)(iVar1 + 0x14b) = 0;
  }
  local_28 = LoadLibraryA((LPCSTR)local_134);
  if (local_28 == (HMODULE)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_30 == 0x5069504c) {
    FUN_10001f2d(*(int **)(local_24 + 8),local_28,local_2c,iVar1);
  }
  else {
    FUN_100020ec(*(int **)(local_24 + 8),local_28,local_2c,iVar1);
  }
  iVar1 = FUN_10001ef0(iVar1);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  (**(code **)(**(int **)(local_24 + 0x18) + 0x24))
            (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  FreeLibrary(local_28);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


