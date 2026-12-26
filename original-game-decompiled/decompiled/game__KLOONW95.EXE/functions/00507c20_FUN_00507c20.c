
/* ==== FUN_00507c20 @ 00507c20 ==== 
 * signature: int __cdecl FUN_00507c20(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00507c20-00507c8b
 */

int __cdecl
FUN_00507c20(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00507270((int)param_1,param_2);
  iVar2 = FUN_00507520(param_1,piVar1);
  if (iVar2 == 0) {
    FUN_00507380((int)param_1,(int *)*param_5);
    FUN_00507440((int)param_1,(int *)*param_5);
    iVar2 = 0;
  }
  return iVar2;
}


