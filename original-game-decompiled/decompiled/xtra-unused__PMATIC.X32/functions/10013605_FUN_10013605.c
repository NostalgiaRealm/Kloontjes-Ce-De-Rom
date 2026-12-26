
/* ==== FUN_10013605 @ 10013605 ==== 
 * signature: void * __thiscall FUN_10013605(void * this, void * param_1)
 * body: 10013605-10013648
 */

void * __thiscall FUN_10013605(void *this,void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_10013658;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001bb66(param_1,*(uint **)((int)this + 0x58));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


