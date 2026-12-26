
/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined __thiscall FUN_10006070(void * this, undefined4 param_1)
 * body: 10006070-100060ca
 */

void __thiscall FUN_10006070(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100060d3;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_10008c10(param_1);
  local_8 = 0xffffffff;
  FUN_100060cb();
  *unaff_FS_OFFSET = local_10;
  return;
}


