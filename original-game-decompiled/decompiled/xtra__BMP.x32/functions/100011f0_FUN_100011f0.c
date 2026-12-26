
/* ==== FUN_100011f0 @ 100011f0 ==== 
 * signature: undefined4 __thiscall FUN_100011f0(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
 * body: 100011f0-10001290
 */

undefined4 __thiscall
FUN_100011f0(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            int param_5)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001291;
  *unaff_FS_OFFSET = &local_10;
  this_00 = (void *)FUN_10007490(0x838);
  local_8 = 0;
  puVar1 = (undefined4 *)0x0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_10001310(this_00,param_1,(param_2 + 1U >> 1) + 3 & 0xfffffffc,param_2,param_3,
                          param_4,param_5,4);
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 0x104c) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x80040002;
  }
  else {
    uVar2 = FUN_10003470(this,*(int **)this,puVar1);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


