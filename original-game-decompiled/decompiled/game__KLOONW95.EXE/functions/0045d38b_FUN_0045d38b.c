
/* ==== FUN_0045d38b @ 0045d38b ==== 
 * signature: undefined __stdcall FUN_0045d38b(int param_1, undefined4 * param_2)
 * body: 0045d38b-0045d403
 */

void FUN_0045d38b(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int aiStackY_2001c [32761];
  int local_1c [6];
  
  uVar2 = FUN_00427522((int)param_2);
  if ((char)uVar2 == '\0') {
    sVar3 = 0;
    iVar1 = *(int *)(param_1 + 4);
    if (0 < iVar1) {
      FUN_0041775e(param_1,0xd,local_1c,0);
      while (local_1c[0] != 0) {
        sVar3 = sVar3 + 1;
        DAT_0052e600 = FUN_0045d44c(param_2,local_1c[0],iVar1);
        local_1c[0] = local_1c[sVar3];
      }
      DAT_0052e600 = FUN_0045d44c(param_2,0x5448554d,iVar1);
      DAT_0052e600 = FUN_00424ec5((int)param_2,iVar1);
    }
  }
  return;
}


