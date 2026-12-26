
/* ==== FUN_1000d180 @ 1000d180 ==== 
 * signature: undefined4 * __thiscall FUN_1000d180(void * this, HGLOBAL param_1)
 * body: 1000d180-1000d1e7
 */

undefined4 * __thiscall FUN_1000d180(void *this,HGLOBAL param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d1f0;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_1001f790;
  local_8 = 1;
  *(undefined ***)this = &PTR_FUN_1001f770;
  FUN_1000d2b0(this,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


