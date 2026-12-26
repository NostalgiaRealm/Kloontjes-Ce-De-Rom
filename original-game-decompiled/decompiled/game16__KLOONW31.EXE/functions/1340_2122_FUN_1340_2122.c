
/* ==== FUN_1340_2122 @ 1340:2122 ==== 
 * signature: undefined __stdcall16far FUN_1340_2122(char param_1, uint param_2)
 * body: 1340:2122-1340:2190;1340:2192-1340:21d2;1340:21d4-1340:2202
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1340_2122(char param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  uVar2 = param_2 >> 1;
  uVar6 = (undefined2)((ulong)_DAT_1628_2746 >> 0x10);
  pcVar4 = (char *)_DAT_1628_2746;
  if (0x100 < param_2) {
    param_2 = 0x100;
  }
  if ((((pcVar4[2] == -1) && (*_DAT_1628_2746 == -1)) && (pcVar4[1] == -1)) &&
     (((pcVar4[param_2 * 4 + -2] == '\0' && (pcVar4[param_2 * 4 + -4] == '\0')) &&
      (pcVar4[param_2 * 4 + -3] == '\0')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if (uVar2 != 0) {
      uVar3 = 0;
      pcVar4 = (char *)0xd840;
      pcVar5 = (char *)(param_2 + 0xd83f);
      do {
        *pcVar4 = (param_1 - (char)uVar3) + -1;
        *pcVar5 = (char)uVar3;
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + -1;
      } while (uVar3 < uVar2);
      return;
    }
  }
  else {
    uVar3 = 0;
    if (uVar2 != 0) {
      pcVar4 = (char *)0xd840;
      pcVar5 = (char *)(param_2 + 0xd83f);
      do {
        *pcVar4 = (char)uVar3;
        *pcVar5 = (param_1 - (char)uVar3) + -1;
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + -1;
      } while (uVar3 < uVar2);
    }
  }
  return;
}


