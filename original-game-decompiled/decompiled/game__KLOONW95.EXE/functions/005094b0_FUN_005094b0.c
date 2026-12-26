
/* ==== FUN_005094b0 @ 005094b0 ==== 
 * signature: int * __cdecl FUN_005094b0(int * param_1)
 * body: 005094b0-0050950f
 */

int * __cdecl FUN_005094b0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_1,0x5c);
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_s_Vhh6R_00525fb8;
    piVar1[1] = (int)param_1;
    piVar1[2] = unaff_retaddr;
    piVar1[3] = (int)param_1;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
    uVar2 = FUN_00507c90((int)piVar1);
    if (uVar2 != 0) {
      piVar3 = (int *)0x0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  return piVar3;
}


