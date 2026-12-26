
/* ==== FUN_1001b96a @ 1001b96a ==== 
 * signature: int __fastcall FUN_1001b96a(void * param_1)
 * body: 1001b96a-1001b9da
 */

int __fastcall FUN_1001b96a(void *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1001ba11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  uVar2 = FUN_10013a4b(*(uint *)((int)param_1 + 4));
  bVar1 = FUN_1001ba2a(param_1,uVar2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar3 = FUN_1001ba1b();
    return iVar3;
  }
  iVar3 = FUN_1001b9e9();
  return iVar3;
}


