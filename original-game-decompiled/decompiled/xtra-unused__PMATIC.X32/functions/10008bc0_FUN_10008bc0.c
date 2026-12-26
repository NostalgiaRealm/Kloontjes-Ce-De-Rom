
/* ==== FUN_10008bc0 @ 10008bc0 ==== 
 * signature: int __stdcall FUN_10008bc0(int param_1)
 * body: 10008bc0-10008c30
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10008bc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  int **ppiVar3;
  int *piStack_18;
  int *piStack_14;
  int local_c [2];
  undefined4 local_4;
  
  piStack_14 = local_c;
  local_4 = 0;
  piStack_18 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  iVar2 = (**(code **)(*piStack_18 + 0x18))();
  if (iVar2 == 0) {
    piVar1 = (int *)*unaff_retaddr;
    iVar2 = (**(code **)(*piStack_14 + 0x28))(piStack_14);
    if (iVar2 == 0) {
      ppiVar3 = &piStack_18;
      (**(code **)(unaff_ESI + 0x34))(&stack0xfffffff0,unaff_retaddr[1]);
      (*(code *)(*ppiVar3)[2])(ppiVar3);
    }
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return local_c[0];
}


