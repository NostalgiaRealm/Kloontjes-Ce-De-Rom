
/* ==== FUN_1001299a @ 1001299a ==== 
 * signature: int __fastcall FUN_1001299a(void * param_1)
 * body: 1001299a-10012a0a
 */

int __fastcall FUN_1001299a(void *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10012a41;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  uVar2 = FUN_1000b70f(*(uint *)((int)param_1 + 4));
  bVar1 = FUN_10012a5a(param_1,uVar2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar3 = FUN_10012a4b();
    return iVar3;
  }
  iVar3 = FUN_10012a19();
  return iVar3;
}


