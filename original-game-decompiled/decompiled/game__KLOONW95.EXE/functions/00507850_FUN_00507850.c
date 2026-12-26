
/* ==== FUN_00507850 @ 00507850 ==== 
 * signature: int __cdecl FUN_00507850(undefined4 * param_1, int * param_2, undefined4 param_3)
 * body: 00507850-005078b7
 */

int __cdecl FUN_00507850(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_stack_0000001c;
  
  piVar1 = FUN_00506b10((int)param_1,param_2);
  iVar2 = FUN_00507520(param_1,piVar1);
  if (iVar2 == 0) {
    FUN_00506be0((int)param_1,(int *)*in_stack_0000001c,param_3,0);
    FUN_00506c80((int)param_1,(int *)*in_stack_0000001c);
    FUN_00506d20((int)param_1,(int *)*in_stack_0000001c);
    iVar2 = 0;
  }
  return iVar2;
}


