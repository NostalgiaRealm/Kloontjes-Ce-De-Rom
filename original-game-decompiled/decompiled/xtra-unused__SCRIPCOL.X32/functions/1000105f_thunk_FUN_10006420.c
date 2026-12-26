
/* ==== thunk_FUN_10006420 @ 1000105f ==== 
 * signature: bool __stdcall thunk_FUN_10006420(undefined4 param_1, undefined4 param_2)
 * body: 1000105f-10001063
 * thunk to: FUN_10006420
 */

bool thunk_FUN_10006420(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2);
  return (bool)('\x01' - (iVar2 == 0));
}


