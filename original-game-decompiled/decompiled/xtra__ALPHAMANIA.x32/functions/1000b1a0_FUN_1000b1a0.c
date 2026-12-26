
/* ==== FUN_1000b1a0 @ 1000b1a0 ==== 
 * signature: int __stdcall FUN_1000b1a0(int param_1, int * param_2)
 * body: 1000b1a0-1000b239
 */

int FUN_1000b1a0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_100013b0((void *)**(undefined4 **)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 0x68),
               *(int *)(param_1 + 4));
  if (1 < *(int *)(*(int *)(param_1 + 4) + 0x3c)) {
    iVar1 = FUN_1000b240(param_1,0,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (2 < *(int *)(*(int *)(param_1 + 4) + 0x3c)) {
      iVar1 = FUN_1000b240(param_1,1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((((1 < *(int *)(*(int *)(param_1 + 4) + 0x38)) &&
       (iVar1 = FUN_1000b240(param_1,0,param_2), iVar1 == 0)) &&
      (iVar1 = FUN_1000b240(param_1,1,param_2), iVar1 == 0)) &&
     (iVar1 = FUN_1000b330(param_1,0,param_2), iVar1 == 0)) {
    iVar1 = FUN_1000b330(param_1,1,param_2);
  }
  return iVar1;
}


