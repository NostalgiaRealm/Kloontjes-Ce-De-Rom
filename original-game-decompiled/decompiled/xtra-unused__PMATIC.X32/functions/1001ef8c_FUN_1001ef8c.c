
/* ==== FUN_1001ef8c @ 1001ef8c ==== 
 * signature: undefined4 * __thiscall FUN_1001ef8c(void * this, LPCSTR param_1, uint param_2)
 * body: 1001ef8c-1001f028
 */

undefined4 * __thiscall FUN_1001ef8c(void *this,LPCSTR param_1,uint param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001f039;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_10031bd8;
  local_14 = this;
  FUN_1001f676(local_24);
  local_24[0] = &PTR_FUN_10031c88;
  local_1c = 0;
  local_18 = 0xffffffff;
  local_8 = CONCAT31((int3)(local_8 >> 8),2);
  iVar1 = FUN_1001f130(local_14,param_1,param_2,(int)local_24);
  if (iVar1 == 0) {
    FUN_1002022b(local_1c,local_18);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1001f031();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


