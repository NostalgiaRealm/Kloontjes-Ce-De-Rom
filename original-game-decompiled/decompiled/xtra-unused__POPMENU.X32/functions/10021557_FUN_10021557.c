
/* ==== FUN_10021557 @ 10021557 ==== 
 * signature: int __stdcall FUN_10021557(int param_1)
 * body: 10021557-100215e9
 */

int FUN_10021557(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10021619;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_1001c7ae((undefined4 *)(param_1 + 0x80));
  FUN_1001c7ae((undefined4 *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_10024bc5((undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_100215fb();
  return iVar1;
}


