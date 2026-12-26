
/* ==== FUN_10003a70 @ 10003a70 ==== 
 * signature: undefined4 * __thiscall FUN_10003a70(void * this, int param_1)
 * body: 10003a70-10003ac6
 */

undefined4 * __thiscall FUN_10003a70(void *this,int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003ac7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  *(undefined ***)this = &PTR_FUN_1001f6c8;
  FUN_100047f0(this,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


