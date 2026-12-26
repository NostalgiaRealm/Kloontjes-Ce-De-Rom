
/* ==== FUN_1001fe00 @ 1001fe00 ==== 
 * signature: undefined __stdcall FUN_1001fe00(undefined4 * param_1)
 * body: 1001fe00-1001feb2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001fe00(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  *param_1 = &DAT_1008c488;
  iVar1 = DAT_100353ec - DAT_100352dc;
  local_4 = 0xffffffff;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 16000;
  }
  if (iVar1 != 0) {
    _DAT_1008c494 = _DAT_1008c494 + iVar1;
    for (iVar1 = DAT_100352d0; iVar1 != 0x11; iVar1 = (&DAT_100352d0)[iVar1 * 4]) {
      uVar2 = (&DAT_100352d8)[iVar1 * 4];
      uVar5 = (&DAT_100352dc)[iVar1 * 4];
      while (uVar2 != 0) {
        uVar3 = 0x20;
        if ((int)uVar2 < 0x20) {
          uVar3 = uVar2;
        }
        if (DAT_1008c48c - uVar5 < uVar3) {
          uVar3 = DAT_1008c48c - uVar5;
        }
        uVar2 = uVar2 - uVar3;
        uVar4 = uVar5 + uVar3;
        thunk_FUN_10021d60(&local_4,0,1,DAT_1008c488,uVar5,500,uVar3);
        uVar5 = uVar4;
        if (DAT_1008c48c == uVar4) {
          uVar5 = 0;
        }
      }
    }
  }
  return;
}


