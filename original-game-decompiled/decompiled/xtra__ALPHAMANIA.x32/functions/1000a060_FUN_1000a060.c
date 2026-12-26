
/* ==== FUN_1000a060 @ 1000a060 ==== 
 * signature: int __stdcall FUN_1000a060(int param_1, int param_2, undefined4 param_3)
 * body: 1000a060-1000a0b5
 */

int FUN_1000a060(int param_1,int param_2,undefined4 param_3)

{
  void *this;
  int iVar1;
  int local_4;
  
  this = *(void **)(*(int *)(param_1 + 4) + 0x20);
  iVar1 = FUN_10020710(this,0x10035394,&local_4);
  if (iVar1 == 0) {
    if (local_4 == param_2) {
      iVar1 = FUN_10020930(this,*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),param_3);
      return iVar1;
    }
    iVar1 = -0x7ffbf82b;
  }
  return iVar1;
}


