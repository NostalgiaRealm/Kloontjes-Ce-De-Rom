
/* ==== FUN_004ea367 @ 004ea367 ==== 
 * signature: undefined __stdcall FUN_004ea367(short param_1)
 * body: 004ea367-004ea4b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea367(short param_1)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  ushort uVar8;
  
  bVar2 = true;
  if (DAT_00535ed8 != (undefined2 *)0x0) {
    *DAT_00535ed8 = 1;
  }
  if (param_1 == 0) {
    uVar8 = 0;
    uVar4 = FUN_0043dbab();
    if ((short)uVar4 != 0) {
      do {
        psVar1 = &DAT_00535ee8 + uVar8;
        puVar5 = (undefined4 *)FUN_0045d839(DAT_00531a3a,*psVar1);
        if (puVar5 != (undefined4 *)0x0) {
          iVar6 = FUN_004170fc(puVar5,(&DAT_00535eb8)[uVar8]);
          if (iVar6 != 0) {
            FUN_0041f8f3((&DAT_00535eb8)[uVar8]);
          }
        }
        uVar4 = FUN_004161a3(0);
        (&DAT_00535eb8)[uVar8] = uVar4;
        if (*psVar1 != 0) {
          FUN_0043e699(uVar8,*psVar1);
          *psVar1 = 0;
        }
        uVar8 = uVar8 + 1;
        uVar4 = FUN_0043dbab();
      } while (uVar8 < (ushort)uVar4);
    }
  }
  else {
    iVar6 = (int)param_1;
    psVar1 = (short *)(&DAT_00535ee6 + iVar6 * 2);
    puVar5 = (undefined4 *)FUN_0045d839(DAT_00531a3a,*psVar1);
    if (puVar5 != (undefined4 *)0x0) {
      iVar7 = FUN_004170fc(puVar5,*(undefined4 *)(&DAT_00535eb4 + iVar6 * 4));
      if (iVar7 != 0) {
        FUN_0041f8f3(*(undefined4 *)(&DAT_00535eb4 + iVar6 * 4));
      }
    }
    uVar4 = FUN_004161a3(0);
    *(undefined4 *)(&DAT_00535eb4 + iVar6 * 4) = uVar4;
    if (*psVar1 != 0) {
      FUN_0043e699(param_1 - 1,*psVar1);
      *psVar1 = 0;
    }
  }
  uVar8 = 0;
  uVar4 = FUN_0043dbab();
  if ((short)uVar4 != 0) {
    do {
      bVar3 = FUN_0043e0eb(uVar8);
      if (CONCAT31(extraout_var,bVar3) != 0) {
        bVar2 = false;
      }
      uVar8 = uVar8 + 1;
      uVar4 = FUN_0043dbab();
    } while (uVar8 < (ushort)uVar4);
  }
  if (bVar2) {
    FUN_00466ebc(0);
  }
  _DAT_0052b0b4 = 0;
  return;
}


