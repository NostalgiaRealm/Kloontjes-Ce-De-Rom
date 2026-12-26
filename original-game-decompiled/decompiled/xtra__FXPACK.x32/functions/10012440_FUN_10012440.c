
/* ==== FUN_10012440 @ 10012440 ==== 
 * signature: undefined4 __stdcall FUN_10012440(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10012440-1001248a
 */

undefined4 FUN_10012440(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_10011430(param_3,(int *)&DAT_10040660);
  if (iVar1 != 0) {
    iVar1 = FUN_10011430(param_2,(int *)*param_4);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x18))(param_1,9,param_4 + 1,0,s_UnlockCode_10043260);
    }
  }
  return uVar2;
}


