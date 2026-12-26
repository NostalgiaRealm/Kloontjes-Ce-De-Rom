
/* ==== thunk_FUN_10002890 @ 100011ae ==== 
 * signature: int __stdcall thunk_FUN_10002890(undefined4 * param_1, undefined4 * param_2)
 * body: 100011ae-100011b2
 * thunk to: FUN_10002890
 */

int thunk_FUN_10002890(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100134d0,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100134e0,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


