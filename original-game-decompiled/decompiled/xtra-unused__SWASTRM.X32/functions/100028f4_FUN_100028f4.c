
/* ==== FUN_100028f4 @ 100028f4 ==== 
 * signature: int __stdcall FUN_100028f4(int * param_1, undefined4 param_2)
 * body: 100028f4-10002926
 */

int FUN_100028f4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],param_1 + 0x2b,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


