
/* ==== FUN_10003190 @ 10003190 ==== 
 * signature: undefined4 * __thiscall FUN_10003190(void * this, HGLOBAL param_1)
 * body: 10003190-10003204
 */

undefined4 * __thiscall FUN_10003190(void *this,HGLOBAL param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000320d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_1002e7f8;
  *(undefined ***)this = &PTR_FUN_1002e7d8;
  FUN_10003490((int)this);
  FUN_100034b0(this,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


