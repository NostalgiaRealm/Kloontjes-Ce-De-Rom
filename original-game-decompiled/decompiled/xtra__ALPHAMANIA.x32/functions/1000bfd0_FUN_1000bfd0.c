
/* ==== FUN_1000bfd0 @ 1000bfd0 ==== 
 * signature: int * __stdcall FUN_1000bfd0(int * param_1, undefined4 param_2)
 * body: 1000bfd0-1000c08c
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_1000bfd0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int unaff_EDI;
  int *piVar5;
  int *unaff_retaddr;
  int local_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  piVar5 = *(int **)(param_1[1] + 8);
  iVar1 = (**(code **)(*piVar5 + 0xc))(piVar5,param_2,&DAT_100336c8);
  piVar4 = local_4;
  *unaff_retaddr = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(local_8 + 0x20))(&local_8);
  *unaff_retaddr = iVar1;
  if ((iVar1 == 0) && (piVar5 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],*piVar4 * 0xc);
    uVar3 = (uint)(*piVar4 * 0xc) >> 2;
    piVar5 = piVar2;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    (**(code **)(unaff_EDI + 8))(&stack0xffffffec);
    return piVar2;
  }
  (**(code **)(*param_1 + 8))(param_1);
  return (int *)0x0;
}


