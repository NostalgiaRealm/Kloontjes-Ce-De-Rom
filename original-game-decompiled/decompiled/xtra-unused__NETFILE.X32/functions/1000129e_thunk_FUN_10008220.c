
/* ==== thunk_FUN_10008220 @ 1000129e ==== 
 * signature: int __stdcall thunk_FUN_10008220(int * param_1, int * param_2, int * param_3)
 * body: 1000129e-100012a2
 * thunk to: FUN_10008220
 */

int thunk_FUN_10008220(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  int iStack_4;
  
  iStack_4 = 0;
  iVar1 = thunk_FUN_1000bc00(param_2,(int *)&DAT_100181f0);
  if ((iVar1 != 0) && (iVar1 = thunk_FUN_1000bc00(param_3,(int *)&DAT_10018210), iVar1 != 0)) {
    piVar2 = &iStack_4;
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,piVar2,s__rt___krdSecretUrlIOAtrKey_1001abec);
    if (iVar1 != 0) {
      return iVar1;
    }
    (**(code **)(*piVar2 + 4))(piVar2);
    (**(code **)(*param_1 + 0x1c))(param_1);
    *unaff_ESI = s__rt___krdSecretUrlIOAtrKey_1001abec;
    return -0x7aaaffdd;
  }
  return 0;
}


