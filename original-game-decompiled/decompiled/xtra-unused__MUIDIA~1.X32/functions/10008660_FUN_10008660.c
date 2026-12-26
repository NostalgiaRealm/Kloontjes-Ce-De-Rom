
/* ==== FUN_10008660 @ 10008660 ==== 
 * signature: undefined4 __stdcall FUN_10008660(int param_1, undefined4 * param_2)
 * body: 10008660-1000872b;1000873e-10008752
 */

undefined4 FUN_10008660(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000872c;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0x80040001;
  }
  else {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_100220b8);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x28))(local_14,param_1,&local_1c);
    local_8 = 0xffffffff;
    FUN_10008736();
    if (local_1c == 5) {
      uVar2 = 0;
      *param_2 = *(undefined4 *)(param_1 + 4);
    }
    else {
      *param_2 = 0;
      uVar2 = 0x800407ef;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


