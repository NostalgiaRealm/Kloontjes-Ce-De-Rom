
/* ==== FUN_10014350 @ 10014350 ==== 
 * signature: void * __thiscall FUN_10014350(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10014350-10014399
 */

void * __thiscall FUN_10014350(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001439a;
  *unaff_FS_OFFSET = &local_10;
  FUN_100158c0(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}


