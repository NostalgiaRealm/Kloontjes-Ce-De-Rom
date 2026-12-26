
/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 __stdcall FUN_10004780(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 10004780-1000480a
 */

undefined4 FUN_10004780(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_100133f0);
  if (iVar1 != 0) {
    thunk_FUN_10005f30(param_4,1);
    return 0;
  }
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_10013410);
  if (iVar1 != 0) {
    thunk_FUN_10007040(param_4);
    return 0;
  }
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_100137c0);
  if (iVar1 != 0) {
    if (param_3[1] == 3) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_3;
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if (iVar1 != 0) {
      thunk_FUN_10006980(iVar1,param_3);
    }
  }
  return 0;
}


