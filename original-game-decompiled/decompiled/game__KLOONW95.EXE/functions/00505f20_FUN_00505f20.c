
/* ==== FUN_00505f20 @ 00505f20 ==== 
 * signature: int __cdecl FUN_00505f20(int * param_1, char * param_2, undefined4 param_3, uint * param_4)
 * body: 00505f20-00505f65
 */

int __cdecl FUN_00505f20(int *param_1,char *param_2,undefined4 param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3,param_4), iVar2 != 1)) {
    return iVar2;
  }
  uVar3 = FUN_00505960(param_2);
  *param_4 = (uint)((char)uVar3 != '\0');
  return 0;
}


