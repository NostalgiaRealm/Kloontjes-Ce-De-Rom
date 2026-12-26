
/* ==== FUN_10008e70 @ 10008e70 ==== 
 * signature: int __stdcall FUN_10008e70(undefined4 param_1)
 * body: 10008e70-10008edf
 */

int FUN_10008e70(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_28 [2];
  undefined4 local_20 [2];
  void *local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008ee0;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = FUN_1000aa60(local_20);
  local_8 = 0;
  local_14 = (*(code *)**(undefined4 **)puVar1[1])(param_1,local_28);
  local_8 = 0xffffffff;
  FUN_10008eea();
  if (local_14 == 0) {
    FUN_10008420(local_18,local_28);
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


