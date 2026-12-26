
/* ==== FUN_100036c5 @ 100036c5 ==== 
 * signature: undefined4 __stdcall FUN_100036c5(int * param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 100036c5-10003722
 */

undefined4 FUN_100036c5(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_10003734(param_2,(int *)&DAT_10014630);
  if (iVar1 != 0) {
    if (param_4 == 0) {
      uVar2 = 0x80040001;
    }
    else if (param_3[1] == 1) {
      (**(code **)(*param_1 + 0x14))(param_1,param_3[2],param_4,*param_3);
    }
    else if (param_3[1] == 2) {
      (**(code **)(*param_1 + 0x18))(param_1,param_3[2],param_4,*param_3);
    }
  }
  return uVar2;
}


