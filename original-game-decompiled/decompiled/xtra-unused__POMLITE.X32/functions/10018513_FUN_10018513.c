
/* ==== FUN_10018513 @ 10018513 ==== 
 * signature: undefined __fastcall FUN_10018513(undefined4 * param_1)
 * body: 10018513-10018566
 */

void __fastcall FUN_10018513(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10018567;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100290e8;
  local_8 = 0;
  if ((void *)param_1[0xc] != (void *)0x0) {
    FUN_10018ad6((void *)param_1[0xc],(int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_10018571();
  *unaff_FS_OFFSET = local_10;
  return;
}


