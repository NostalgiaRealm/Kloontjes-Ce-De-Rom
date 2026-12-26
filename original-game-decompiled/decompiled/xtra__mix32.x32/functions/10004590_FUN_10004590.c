
/* ==== FUN_10004590 @ 10004590 ==== 
 * signature: int __stdcall FUN_10004590(int param_1, undefined4 * param_2)
 * body: 10004590-1000469a
 */

int FUN_10004590(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_4 = -0x7ffbffec;
    iVar2 = local_4;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar5 = (char *)(param_1 + 0x10);
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = (char *)(param_2 + 3);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    param_2[2] = *(undefined4 *)(param_1 + 0xc);
    param_2[0x23] = *(undefined4 *)(param_1 + 0x90);
    param_2[0x24] = *(undefined4 *)(param_1 + 0x94);
    param_2[0x25] = *(undefined4 *)(param_1 + 0x98);
    param_2[0x26] = *(undefined4 *)(param_1 + 0x9c);
    iVar2 = FUN_1000ace0((char *)(param_1 + 0xa8),0x104,(char *)(param_2 + 0x29));
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
      pcVar5 = (char *)(param_1 + 0x50);
      do {
        pcVar6 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar6 + -uVar3;
      pcVar6 = (char *)(param_2 + 0x13);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar5 = (char *)(param_1 + 0xa0);
      do {
        pcVar6 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar6 + -uVar3;
      pcVar6 = (char *)(param_2 + 0x27);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      *param_2 = 0xfeedcabb;
      iVar2 = FUN_10003640((byte *)(param_2 + 2),0x1a0);
      param_2[1] = iVar2;
      iVar2 = local_4;
    }
  }
  local_4 = iVar2;
  return local_4;
}


