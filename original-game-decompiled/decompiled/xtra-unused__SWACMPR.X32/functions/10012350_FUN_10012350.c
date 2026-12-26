
/* ==== FUN_10012350 @ 10012350 ==== 
 * signature: undefined __stdcall FUN_10012350(undefined4 * param_1)
 * body: 10012350-10012402
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012350(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  *param_1 = &DAT_1002fde8;
  iVar1 = DAT_1003a7d4 - DAT_1003a6c4;
  local_4 = 0xffffffff;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 16000;
  }
  if (iVar1 != 0) {
    _DAT_1002fdf4 = _DAT_1002fdf4 + iVar1;
    for (iVar1 = DAT_1003a6b8; iVar1 != 0x11; iVar1 = (&DAT_1003a6b8)[iVar1 * 4]) {
      uVar5 = (&DAT_1003a6c0)[iVar1 * 4];
      uVar4 = (&DAT_1003a6c4)[iVar1 * 4];
      while (uVar5 != 0) {
        uVar2 = 0x20;
        if ((int)uVar5 < 0x20) {
          uVar2 = uVar5;
        }
        if (DAT_1002fdec - uVar4 < uVar2) {
          uVar2 = DAT_1002fdec - uVar4;
        }
        uVar5 = uVar5 - uVar2;
        uVar3 = uVar4 + uVar2;
        FUN_10013660(&local_4,0,1,DAT_1002fde8,uVar4,500,uVar2);
        uVar4 = uVar3;
        if (DAT_1002fdec == uVar3) {
          uVar4 = 0;
        }
      }
    }
  }
  return;
}


