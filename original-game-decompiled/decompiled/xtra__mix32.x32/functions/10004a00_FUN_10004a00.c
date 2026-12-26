
/* ==== FUN_10004a00 @ 10004a00 ==== 
 * signature: undefined4 __cdecl FUN_10004a00(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5)
 * body: 10004a00-10004a97
 */

undefined4 __cdecl
FUN_10004a00(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int *local_4;
  
  iVar1 = *param_1;
  *param_4 = 0;
  iVar1 = (**(code **)(iVar1 + 0x28))(param_1,&local_4,param_5,param_2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0xc))(local_4,*param_5);
    *param_4 = iVar1;
    if ((iVar1 != 0) &&
       (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,unaff_EDI,iVar1,*param_5,0), iVar1 == 0)) {
      return unaff_EBP;
    }
  }
  if (*param_4 != 0) {
    (**(code **)(*local_4 + 0x10))(local_4,*param_4);
    *param_4 = 0;
  }
  *param_5 = 0;
  return 0;
}


