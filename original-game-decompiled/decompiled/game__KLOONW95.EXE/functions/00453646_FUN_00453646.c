
/* ==== FUN_00453646 @ 00453646 ==== 
 * signature: int __stdcall FUN_00453646(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00453646-00453684
 */

int FUN_00453646(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x24))(param_1,local_8);
  }
  return iVar1;
}


