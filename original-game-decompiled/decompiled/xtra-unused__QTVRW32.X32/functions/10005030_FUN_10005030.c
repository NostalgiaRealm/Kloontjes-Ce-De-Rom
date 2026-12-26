
/* ==== FUN_10005030 @ 10005030 ==== 
 * signature: undefined4 __cdecl FUN_10005030(int param_1)
 * body: 10005030-100050b0
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_10005030(int param_1)

{
  int iVar1;
  int unaff_ESI;
  int *piVar2;
  int **ppiVar3;
  int *piStack_24;
  int local_1c [7];
  
  piStack_24 = local_1c;
  piVar2 = *(int **)(param_1 + 0x2c);
  iVar1 = (**(code **)(*piVar2 + 0x18))();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(*piStack_24 + 0x4c))(piStack_24);
  if (iVar1 != 0) {
    (**(code **)(unaff_ESI + 8))(&stack0xffffffe0);
    return 0;
  }
  ppiVar3 = &piStack_24;
  piStack_24 = (int *)0x1;
  iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2);
  piVar2 = (int *)0x0;
  if (iVar1 == 0) {
    piVar2 = piStack_24;
  }
  (*(code *)(*ppiVar3)[2])(ppiVar3);
  (*(code *)(*ppiVar3)[2])(ppiVar3);
  return piVar2;
}


