
/* ==== FUN_1000e49a @ 1000e49a ==== 
 * signature: undefined __fastcall FUN_1000e49a(int * param_1)
 * body: 1000e49a-1000e52c
 */

void __fastcall FUN_1000e49a(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1000e536;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = (int)&PTR_FUN_10039444;
  local_8 = 0;
  bVar1 = FUN_1000cab0((int)param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_1000bec0(param_1);
  }
  if (param_1[0xd] != 0) {
    DeleteObject((HGDIOBJ)param_1[0xd]);
  }
  if (param_1[0xc] != 0) {
    DeleteDC((HDC)param_1[0xc]);
  }
  local_8 = 0xffffffff;
  FUN_1000e52d();
  FUN_1000e540();
  return;
}


