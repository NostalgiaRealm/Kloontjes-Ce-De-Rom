
/* ==== FUN_0046e5cd @ 0046e5cd ==== 
 * signature: undefined4 __stdcall FUN_0046e5cd(undefined * param_1, int * param_2)
 * body: 0046e5cd-0046e626
 */

uint FUN_0046e5cd(undefined *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if (((local_c == 8) && (local_8 < 0x2b)) && (cVar2 = (*(code *)param_1)(&local_c), cVar2 == '\0'))
  {
    piVar1 = (int *)((short)local_8 * 0xc + 0x14 + *DAT_005346dc);
    if (*piVar1 == 2) {
      *param_2 = piVar1[1];
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  uVar3 = FUN_00470e8b(&local_c);
  return uVar3 & 0xffffff00;
}


