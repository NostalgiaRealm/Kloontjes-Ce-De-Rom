
/* ==== FUN_10006130 @ 10006130 ==== 
 * signature: undefined4 * __thiscall FUN_10006130(void * this, int param_1, int param_2)
 * body: 10006130-10006193
 */

undefined4 * __thiscall FUN_10006130(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006194;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014b28;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009ce0(puVar1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


