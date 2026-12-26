
/* ==== FUN_00478dfa @ 00478dfa ==== 
 * signature: undefined __stdcall FUN_00478dfa(short param_1, undefined4 param_2)
 * body: 00478dfa-00478eef
 */

void FUN_00478dfa(short param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int local_8;
  
  sVar4 = 1;
  if (0 < param_1) {
    do {
      iVar5 = (int)sVar4;
      uVar2 = FUN_00481866((int *)((iVar5 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a
                                  + -8),&local_8);
      if ((char)uVar2 == '\0') {
        FUN_004816b1(7);
        return;
      }
      sVar4 = sVar4 + 1;
      iVar3 = (iVar5 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
      FUN_004825f0(*(int *)(iVar3 + -8),*(uint **)(iVar3 + -4));
      puVar1 = (undefined4 *)((iVar5 - (short)DAT_00534982) * 8 + *DAT_00534972 + -8 + DAT_0053497a)
      ;
      *puVar1 = 4;
      puVar1[1] = local_8;
    } while (sVar4 <= param_1);
  }
  FUN_004783c2();
  if (DAT_00534a02 == 0) {
    *(undefined4 *)*DAT_00534982 = param_2;
  }
  return;
}


