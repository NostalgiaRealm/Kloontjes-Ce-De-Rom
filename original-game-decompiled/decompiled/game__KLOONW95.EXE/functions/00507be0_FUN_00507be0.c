
/* ==== FUN_00507be0 @ 00507be0 ==== 
 * signature: uint __cdecl FUN_00507be0(undefined4 * param_1, int * param_2)
 * body: 00507be0-00507c14
 */

uint __cdecl FUN_00507be0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00506f00((int)param_1,param_2);
  uVar2 = FUN_00507520(param_1,piVar1);
  return (uVar2 == 0) - 1 & uVar2;
}


