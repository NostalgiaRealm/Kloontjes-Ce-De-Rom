
/* ==== FUN_10002ff0 @ 10002ff0 ==== 
 * signature: void * __thiscall FUN_10002ff0(void * this, void * param_1)
 * body: 10002ff0-10003034
 */

void * __thiscall FUN_10002ff0(void *this,void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_10003044;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012ae9(param_1,(void *)((int)this + 8));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


