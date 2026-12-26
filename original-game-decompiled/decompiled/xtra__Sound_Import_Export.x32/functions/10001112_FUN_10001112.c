
/* ==== FUN_10001112 @ 10001112 ==== 
 * signature: int __stdcall FUN_10001112(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001112-10001146
 */

int FUN_10001112(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10017478,&DAT_10017458,&local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


