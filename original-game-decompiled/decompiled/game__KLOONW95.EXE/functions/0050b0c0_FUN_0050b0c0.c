
/* ==== FUN_0050b0c0 @ 0050b0c0 ==== 
 * signature: int * __cdecl FUN_0050b0c0(int * param_1)
 * body: 0050b0c0-0050b129
 */

int * __cdecl FUN_0050b0c0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_1,0x1c);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_s_Vhh6R_005260b0;
    piVar1[1] = (int)param_1;
    piVar1[3] = unaff_retaddr;
    piVar1[4] = 0;
    *(undefined2 *)(piVar1 + 5) = 0;
    *(undefined2 *)((int)piVar1 + 0x16) = 0;
    piVar1[6] = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
    if (unaff_retaddr == 0) {
      unaff_retaddr = 4;
    }
    uVar2 = FUN_0050a770((int)piVar1,unaff_retaddr,(int *)0x0);
    if ((char)uVar2 == '\0') {
      (**(code **)(*piVar1 + 8))(piVar1);
      return (int *)0x0;
    }
  }
  return piVar1;
}


