
/* ==== FUN_004b1d0c @ 004b1d0c ==== 
 * signature: int __stdcall FUN_004b1d0c(void)
 * body: 004b1d0c-004b1d54
 */

int FUN_004b1d0c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_8;
  
  ppiVar5 = &local_8;
  puVar4 = &DAT_00524108;
  piVar3 = (int *)&DAT_00524028;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if (iVar2 == 0) {
    (**(code **)(*local_8 + 0xc))(local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar2;
}


