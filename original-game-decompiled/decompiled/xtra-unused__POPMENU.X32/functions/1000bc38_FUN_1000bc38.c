
/* ==== FUN_1000bc38 @ 1000bc38 ==== 
 * signature: undefined __fastcall FUN_1000bc38(int * param_1)
 * body: 1000bc38-1000bc96
 */

void __fastcall FUN_1000bc38(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1000bca0;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = (int)&PTR_FUN_100393f4;
  local_8 = 0;
  bVar1 = FUN_1000cab0((int)param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_1000bec0(param_1);
  }
  local_8 = 0xffffffff;
  FUN_1000bc97();
  FUN_1000bcaa();
  return;
}


