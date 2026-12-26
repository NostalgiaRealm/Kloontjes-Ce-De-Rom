
/* ==== FUN_10006420 @ 10006420 ==== 
 * signature: bool __stdcall FUN_10006420(undefined4 param_1, undefined4 param_2)
 * body: 10006420-10006443
 */

bool FUN_10006420(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2);
  return (bool)('\x01' - (iVar2 == 0));
}


