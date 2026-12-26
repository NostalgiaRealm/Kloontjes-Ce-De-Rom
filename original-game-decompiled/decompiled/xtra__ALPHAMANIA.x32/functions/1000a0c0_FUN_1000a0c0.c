
/* ==== FUN_1000a0c0 @ 1000a0c0 ==== 
 * signature: int __stdcall FUN_1000a0c0(int param_1, int param_2, undefined4 param_3)
 * body: 1000a0c0-1000a13f
 */

int FUN_1000a0c0(int param_1,int param_2,undefined4 param_3)

{
  void *this;
  int iVar1;
  int local_8;
  int local_4;
  
  this = *(void **)(*(int *)(param_1 + 4) + 0x20);
  iVar1 = FUN_10020710(this,0x10035394,&local_4);
  if (iVar1 == 0) {
    if (local_4 == param_2) {
      iVar1 = FUN_10020790(this,param_3,&local_8);
      if (iVar1 == 0) {
        if ((-1 < local_8) && (local_8 < 0x100)) {
          *(int *)(*(int *)(param_1 + 4) + 0x24) = local_8;
          return 0;
        }
        return -0x7ffbf828;
      }
    }
    else {
      iVar1 = -0x7ffbf82b;
    }
  }
  return iVar1;
}


