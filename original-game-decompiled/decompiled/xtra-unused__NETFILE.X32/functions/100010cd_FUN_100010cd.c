
/* ==== FUN_100010cd @ 100010cd ==== 
 * signature: undefined4 __stdcall FUN_100010cd(undefined4 * param_1)
 * body: 100010cd-100010d1
 */

undefined4 FUN_100010cd(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  if (*piVar1 != 0) {
    *unaff_retaddr = 0;
    *param_1 = 0;
    return 0x800412e2;
  }
  *piVar1 = 1;
  *unaff_retaddr = piVar1 + 1;
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30,param_1);
  *unaff_ESI = iVar2 + -7;
  return 0;
}


