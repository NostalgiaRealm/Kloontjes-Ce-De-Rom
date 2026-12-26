
/* ==== FUN_10009a60 @ 10009a60 ==== 
 * signature: int __stdcall FUN_10009a60(int param_1, int * param_2)
 * body: 10009a60-10009b11
 */

int FUN_10009a60(int param_1,int *param_2)

{
  void *this;
  void *this_00;
  int iVar1;
  void *this_01;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  this = *(void **)(iVar1 + 0x1c);
  local_4 = 0;
  this_01 = *(void **)(iVar1 + 0x20);
  if (this_01 == (void *)0x0) {
    if ((*(int *)(iVar1 + 8) == 0) || (*(int *)(iVar1 + 0x24) == 0)) goto LAB_10009afb;
    this_01 = (void *)0x0;
    this_00 = (void *)FUN_100253c0(0xb0);
    if (this_00 != (void *)0x0) {
      this_01 = FUN_1001f0a0(this_00,*(int **)(*(int *)(param_1 + 4) + 8),
                             *(int **)(*(int *)(param_1 + 4) + 0x24));
    }
    local_4 = FUN_1000b0e0(param_1,this_01);
    if (local_4 != 0) goto LAB_10009afb;
  }
  local_4 = FUN_10021a20(this_01,param_2,param_1);
  if ((local_4 == 0) && (*(undefined4 *)(*(int *)(param_1 + 4) + 0xa0) = 1, this != (void *)0x0)) {
    FUN_10002870(this,param_1);
  }
LAB_10009afb:
  iVar1 = 0;
  if (local_4 != 0) {
    iVar1 = local_4;
  }
  return iVar1;
}


