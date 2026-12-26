
/* ==== FUN_10008170 @ 10008170 ==== 
 * signature: void * __thiscall FUN_10008170(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10008170-100081b9
 */

void * __thiscall FUN_10008170(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100081ba;
  *unaff_FS_OFFSET = &local_10;
  FUN_10007a40(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}


