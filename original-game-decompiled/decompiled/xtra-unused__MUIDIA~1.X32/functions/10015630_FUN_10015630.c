
/* ==== FUN_10015630 @ 10015630 ==== 
 * signature: int __thiscall FUN_10015630(void * this, int param_1, undefined4 param_2)
 * body: 10015630-10015708
 */

int __thiscall FUN_10015630(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015709;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  local_1c = 0;
  FUN_10015720();
  local_24 = FUN_100039c0(*(void **)((int)this + 4),param_1,&local_20);
  if (local_24 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020b50;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020258,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1ac,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_100220b8);
    }
    local_8 = 0;
    local_24 = (**(code **)(*local_14 + 0x24))(local_14,*(undefined4 *)this,&local_20,param_2);
    local_8 = 0xffffffff;
    FUN_10015713();
  }
  *unaff_FS_OFFSET = local_10;
  return local_24;
}


