
/* ==== FUN_10007a40 @ 10007a40 ==== 
 * signature: void * __thiscall FUN_10007a40(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10007a40-10007a89
 */

void * __thiscall FUN_10007a40(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007a8a;
  *unaff_FS_OFFSET = &local_10;
  FUN_10007480(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}


