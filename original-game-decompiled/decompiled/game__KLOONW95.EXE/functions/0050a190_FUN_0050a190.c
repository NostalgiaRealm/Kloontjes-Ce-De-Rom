
/* ==== FUN_0050a190 @ 0050a190 ==== 
 * signature: int __cdecl FUN_0050a190(int * param_1)
 * body: 0050a190-0050a283
 */

int __cdecl FUN_0050a190(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 *in_stack_00000014;
  
  iVar3 = 0;
  *in_stack_00000014 = 0;
  piVar1 = (int *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],0x40);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  *piVar1 = (int)&PTR_FUN_00526010;
  piVar1[1] = *(int *)(param_1[3] + 0xc);
  piVar1[2] = (int)param_1;
  (**(code **)(*piVar1 + 4))(piVar1);
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
LAB_0050a216:
    if (unaff_EDI == 0) {
      iVar3 = FUN_00506860((int)param_1,(char *)0x0);
      if (iVar3 != 0) goto LAB_0050a25d;
      piVar1[5] = unaff_ESI;
      piVar1[0xf] = 0;
    }
    else {
      piVar1[0xf] = unaff_EDI;
      piVar1[5] = 0;
    }
    piVar2 = piVar1;
    if (iVar3 == 0) goto LAB_0050a265;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,0,unaff_retaddr,param_1,&stack0xffffffec);
    if (iVar3 == 1) {
      unaff_EDI = 0;
      goto LAB_0050a216;
    }
    if (iVar3 == 0) goto LAB_0050a216;
  }
LAB_0050a25d:
  piVar2 = (int *)0x0;
  (**(code **)(*piVar1 + 8))(piVar1);
LAB_0050a265:
  if (piVar2 != (int *)0x0) {
    piVar2[4] = param_1[10];
    param_1[10] = (int)piVar2;
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *in_stack_00000014 = piVar2;
  return iVar3;
}


