
/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: void * __thiscall FUN_10003130(void * this, void * param_1)
 * body: 10003130-10003174
 */

void * __thiscall FUN_10003130(void *this,void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_10003184;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001bab9(param_1,(void *)((int)this + 8));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


