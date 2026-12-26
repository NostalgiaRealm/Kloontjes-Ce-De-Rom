
/* ==== FUN_10026b1c @ 10026b1c ==== 
 * signature: undefined __fastcall FUN_10026b1c(undefined4 * param_1)
 * body: 10026b1c-10026bf9
 */

void __fastcall FUN_10026b1c(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10026c03;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039c44;
  local_8 = 0;
  FUN_10006d90();
  if (param_1[0x255] != 0) {
    if ((void *)param_1[0x255] != (void *)0x0) {
      FUN_10006d30((void *)param_1[0x255],1);
    }
    param_1[0x255] = 0;
  }
  if (param_1[6] != 0) {
    FUN_1002dc20((LPVOID)param_1[6]);
    param_1[6] = 0;
  }
  local_8 = 0xffffffff;
  FUN_10026bfa();
  FUN_10026c0d();
  return;
}


