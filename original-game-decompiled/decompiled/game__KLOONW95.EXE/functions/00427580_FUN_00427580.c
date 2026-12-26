
/* ==== FUN_00427580 @ 00427580 ==== 
 * signature: short __stdcall FUN_00427580(int param_1, char param_2)
 * body: 00427580-0042760c
 */

short FUN_00427580(int param_1,char param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  sVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xe);
  if ((param_2 != '\0') && (iVar1 != 0)) {
    FUN_004df5a8(iVar1);
    sVar2 = FUN_004df52b(iVar1,&local_c);
    if (sVar2 == 0) {
      uVar3 = FUN_004df368(iVar1,*(int *)(param_1 + 0x78) + 4);
      sVar2 = (short)uVar3;
      if (sVar2 == 0) {
        local_8 = (local_c - *(int *)(param_1 + 0x78)) + -8;
        if (*(char *)(param_1 + 0x84) != '\0') {
          local_8 = FUN_005030cf(local_8);
        }
        uVar3 = FUN_004df33d(iVar1,&local_8,4);
        sVar2 = (short)uVar3;
      }
    }
    FUN_004df5a8(iVar1);
  }
  *(undefined4 *)(param_1 + 0xe) = 0;
  return sVar2;
}


