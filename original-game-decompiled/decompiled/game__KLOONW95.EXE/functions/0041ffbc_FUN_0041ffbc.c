
/* ==== FUN_0041ffbc @ 0041ffbc ==== 
 * signature: undefined __stdcall FUN_0041ffbc(undefined4 param_1)
 * body: 0041ffbc-0042004a
 */

void FUN_0041ffbc(undefined4 param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int aiStackY_20020 [32761];
  int local_20 [6];
  undefined4 *local_8;
  
  iVar3 = FUN_0041708d(param_1);
  bVar1 = true;
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0xd) & 8) == 0)) {
    local_8 = (undefined4 *)FUN_0041426c((short)param_1);
    sVar5 = 0;
    FUN_0041775e(iVar3,0xd,local_20,0);
    while (local_20[0] != 0) {
      iVar4 = FUN_0045ce32(local_8,local_20[0],*(int *)(iVar3 + 4));
      if (iVar4 != -1) {
        sVar2 = FUN_0042729b((int)local_8,iVar4,DAT_005334e8);
        bVar1 = false;
        if (sVar2 != 0) {
          return;
        }
      }
      sVar5 = sVar5 + 1;
      local_20[0] = local_20[sVar5];
    }
    if (!bVar1) {
      FUN_0042086d(param_1);
    }
  }
  return;
}


