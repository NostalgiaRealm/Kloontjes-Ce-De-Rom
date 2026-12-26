
/* ==== FUN_00507d66 @ 00507d66 ==== 
 * signature: undefined4 __stdcall FUN_00507d66(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 * param_5)
 * body: 00507d66-00507dab
 */

undefined4
FUN_00507d66(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int *unaff_retaddr;
  
  iVar1 = FUN_00504780(param_4,unaff_retaddr);
  if (iVar1 == 0) {
    iVar1 = FUN_00504780(param_4,(int *)&DAT_005236c8);
    if (iVar1 == 0) {
      *param_5 = 0;
      return 0x80040004;
    }
  }
  *param_5 = param_3;
  (**(code **)(*param_3 + 4))();
  return 0;
}


