
/* ==== FUN_004824bb @ 004824bb ==== 
 * signature: int __stdcall FUN_004824bb(int param_1)
 * body: 004824bb-00482581
 */

int FUN_004824bb(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = &DAT_005349d6;
  iVar4 = 0;
  do {
    if (param_1 == *piVar2) {
      iVar4 = iVar4 + -8;
      iVar3 = iVar4;
      while( true ) {
        iVar1 = *piVar2;
        if ((uint *)piVar2[4] != (uint *)0x0) {
          FUN_00482a6a((uint *)piVar2[4]);
        }
        FUN_00482485(iVar1,iVar3);
        if (iVar1 < 0) break;
        piVar2 = (int *)(*DAT_00534972 + iVar1);
        iVar3 = iVar1;
      }
      piVar2 = &DAT_005349d6;
      iVar3 = DAT_005349d6;
      while (iVar3 != param_1) {
        iVar3 = *piVar2;
        *piVar2 = iVar3 - iVar4;
        piVar2[1] = piVar2[1] - iVar4;
        piVar2[2] = piVar2[2] - iVar4;
        piVar2 = (int *)(*DAT_00534972 + iVar3);
        iVar3 = *piVar2;
      }
      *piVar2 = -1;
      piVar2[4] = 0;
      *(undefined2 *)((int)piVar2 + 0x16) = DAT_005349bc;
      *(undefined1 *)(piVar2 + 9) = 0;
      DAT_0053497a = DAT_0053497a - iVar4;
      FID_conflict__memcpy((void *)*DAT_00534972,(void *)(*DAT_00534972 + iVar4),DAT_0053497a);
      return iVar4;
    }
    iVar4 = piVar2[1];
    piVar2 = (int *)(*DAT_00534972 + *piVar2);
  } while (*piVar2 != -1);
  return -8;
}


