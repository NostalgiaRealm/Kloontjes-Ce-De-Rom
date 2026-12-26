
/* ==== FUN_10015720 @ 10015720 ==== 
 * signature: undefined __stdcall FUN_10015720(void)
 * body: 10015720-1001589f
 */

void FUN_10015720(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100158a8;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1ac,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1ac,&DAT_100220b8);
  }
  local_8 = 0;
  local_24 = (**(code **)(*local_14 + 0x28))(local_14,*local_1c,&local_20);
  local_8 = 0xffffffff;
  FUN_100158b2();
  if (local_24 != 0) {
    FUN_100181f0(local_1ac,(char *)0x0,(char *)0x0,0,local_24);
    __CxxThrowException_8(local_1ac,&DAT_10022560);
  }
  if (local_20 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020b50;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020258,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1ac,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_100220b8);
    }
    local_8 = 1;
    local_24 = (**(code **)(*local_14 + 0x20))(local_14,*local_1c);
    local_8 = 0xffffffff;
    FUN_100158a0();
    if (local_24 != 0) {
      FUN_100175c0(local_1ac,(char *)0x0,(char *)0x0,0,local_24);
      __CxxThrowException_8(local_1ac,&DAT_100220b8);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


