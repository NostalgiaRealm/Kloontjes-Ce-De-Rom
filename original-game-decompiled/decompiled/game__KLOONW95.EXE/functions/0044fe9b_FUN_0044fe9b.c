
/* ==== FUN_0044fe9b @ 0044fe9b ==== 
 * signature: int __stdcall FUN_0044fe9b(void)
 * body: 0044fe9b-0044ff67
 */

/* WARNING: Removing unreachable block (ram,0x0044ff28) */

int FUN_0044fe9b(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000018;
  undefined4 *in_stack_00000020;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  undefined4 local_14;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar1 = FUN_0044b884();
  if (iVar1 == 0) {
    ppiVar5 = &local_8;
    puVar4 = &DAT_00523c38;
    piVar3 = (int *)&DAT_00523c28;
    piVar2 = (int *)FUN_0044eb11();
    iVar1 = FUN_00505750(piVar2,piVar3,puVar4,(int *)ppiVar5);
    if ((iVar1 == 0) &&
       ((**(code **)*local_8)(local_8,&DAT_00523d88,&local_c), local_c != (int *)0x0)) {
      (**(code **)(*local_c + 0x10))(local_c,0,in_stack_00000018,local_14);
    }
    if (iVar1 == 0) goto LAB_0044ff45;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
LAB_0044ff45:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  *in_stack_00000020 = local_8;
  return iVar1;
}


