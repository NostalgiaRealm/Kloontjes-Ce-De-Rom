
/* ==== FUN_1000f940 @ 1000f940 ==== 
 * signature: undefined __cdecl FUN_1000f940(byte * param_1, int param_2, char * param_3)
 * body: 1000f940-1000f9dc
 */

void __cdecl FUN_1000f940(byte *param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  
  pbVar3 = FUN_1000f9e0(param_3,param_1);
  if (pbVar3 == (byte *)0x0) {
    pcVar4 = FUN_10011e48(param_3,'.');
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    uVar5 = 0xffffffff;
    param_3[param_2 + -1] = '\0';
    pcVar4 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar6 = 0xffffffff;
    pbVar3 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar2 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar2 != 0);
    iVar7 = ~uVar6 - 1;
    if (iVar7 < param_2) {
      if (param_2 + -1 < (int)((~uVar5 - 1) + iVar7)) {
        param_3[param_2 + (-1 - iVar7)] = '\0';
      }
      uVar5 = 0xffffffff;
      do {
        pbVar3 = param_1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar3 = param_1 + 1;
        bVar2 = *param_1;
        param_1 = pbVar3;
      } while (bVar2 != 0);
      uVar5 = ~uVar5;
      iVar7 = -1;
      do {
        pcVar4 = param_3;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar4 = param_3 + 1;
        cVar1 = *param_3;
        param_3 = pcVar4;
      } while (cVar1 != '\0');
      pbVar3 = pbVar3 + -uVar5;
      pbVar8 = (byte *)(pcVar4 + -1);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar3;
        pbVar3 = pbVar3 + 4;
        pbVar8 = pbVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar8 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        pbVar8 = pbVar8 + 1;
      }
    }
  }
  return;
}


