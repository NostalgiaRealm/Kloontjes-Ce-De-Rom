
/* ==== FUN_10017b09 @ 10017b09 ==== 
 * signature: undefined __fastcall FUN_10017b09(undefined4 * param_1)
 * body: 10017b09-10017b86
 */

void __fastcall FUN_10017b09(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10017b90;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_1003974c;
  local_8 = 0;
  if (param_1[1] != 0) {
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[1])(1);
    }
  }
  local_8 = 0xffffffff;
  FUN_10017b87();
  FUN_10017b9a();
  return;
}


