
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: int __stdcall FUN_10001000(int param_1)
 * body: 10001000-1000117d
 */

int FUN_10001000(int param_1)

{
  int iVar1;
  void *this;
  undefined4 *this_00;
  undefined4 *unaff_FS_OFFSET;
  int *local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000117e;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                    (*(undefined4 **)(param_1 + 8),&DAT_10040250,&local_18);
  if (iVar1 == 0) {
    (**(code **)(*local_18 + 0x20))(local_18,&DAT_1004303c,param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 2;
    *(undefined4 *)(param_1 + 0x848) = 2;
    *(undefined4 *)(param_1 + 0x84c) = 0;
    *(undefined4 *)(param_1 + 0x850) = 0;
    *(undefined4 *)(param_1 + 0x844) = 0;
    *(undefined4 *)(param_1 + 0x854) = 0;
    *(undefined4 *)(param_1 + 0x858) = 0;
    *(undefined4 *)(param_1 + 0x85c) = 0;
    *(undefined4 *)(param_1 + 0x860) = 0;
    *(undefined4 *)(param_1 + 0x864) = 0;
    *(undefined4 *)(param_1 + 0x20) = 10;
    *(undefined4 *)(param_1 + 0x840) = 0x3f800000;
    FUN_10006ce0(param_1);
    *(undefined4 *)(param_1 + 0x83c) = 0;
    *(undefined4 *)(param_1 + 0x838) = 0;
    this = (void *)FUN_100324a0(0x70);
    local_8 = 0;
    if (this == (void *)0x0) {
      this_00 = (undefined4 *)0x0;
    }
    else {
      this_00 = FUN_1002f4d0(this,0,0,0x140,200,0);
    }
    local_8 = 0xffffffff;
    if (this_00 == (undefined4 *)0x0) {
      iVar1 = -0x7ffbfffe;
    }
    else {
      FUN_1002f7f0(this_00,8);
      local_14 = 0;
      iVar1 = FUN_1002ec00(*(int **)(param_1 + 8),*(int **)(param_1 + 0xc),(LPCSTR)0x6e,
                           s_PLASMAMAP_10043030,0x704d6170,&local_14);
      if (iVar1 == 0) {
        FUN_1002f770(this_00,local_14);
        local_14 = local_14 + ((int)this_00[5] >> 1) * this_00[0xe] +
                   ((int)this_00[6] >> 1) * this_00[0xb];
        *(int *)(param_1 + 0x83c) = local_14;
      }
      *(undefined4 **)(param_1 + 0x838) = this_00;
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


