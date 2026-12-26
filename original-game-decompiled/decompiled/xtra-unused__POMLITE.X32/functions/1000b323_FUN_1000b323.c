
/* ==== FUN_1000b323 @ 1000b323 ==== 
 * signature: void * __thiscall FUN_1000b323(void * this, void * param_1)
 * body: 1000b323-1000b366
 */

void * __thiscall FUN_1000b323(void *this,void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_1000b376;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012b96(param_1,*(uint **)((int)this + 0x54));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


