
/* ==== FUN_10006770 @ 10006770 ==== 
 * signature: undefined4 * __thiscall FUN_10006770(void * this, int param_1, uint param_2, undefined4 param_3)
 * body: 10006770-100067cb
 */

undefined4 * __thiscall FUN_10006770(void *this,int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100067cc;
  *unaff_FS_OFFSET = &local_10;
  FUN_10011560(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_10025ed8;
  *unaff_FS_OFFSET = local_10;
  return this;
}


