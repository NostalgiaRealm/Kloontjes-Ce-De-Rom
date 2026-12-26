
/* ==== FUN_10013662 @ 10013662 ==== 
 * signature: void * __thiscall FUN_10013662(void * this, void * param_1)
 * body: 10013662-100136a5
 */

void * __thiscall FUN_10013662(void *this,void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_100136b5;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001bb66(param_1,*(uint **)((int)this + 0x54));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


