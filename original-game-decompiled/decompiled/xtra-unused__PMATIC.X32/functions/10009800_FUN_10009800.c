
/* ==== FUN_10009800 @ 10009800 ==== 
 * signature: undefined __stdcall FUN_10009800(undefined4 param_1, char * param_2)
 * body: 10009800-100098a5
 */

void FUN_10009800(undefined4 param_1,char *param_2)

{
  char cVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  
  uVar4 = 0xffffffff;
  pcVar8 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  pbVar2 = (byte *)FUN_10013a4b(~uVar4);
  uVar4 = 0xffffffff;
  do {
    pcVar8 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pbVar7 = (byte *)(pcVar8 + -uVar4);
  pbVar9 = pbVar2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    pbVar9 = pbVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pbVar9 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    pbVar9 = pbVar9 + 1;
  }
  uVar6 = 0;
  puVar3 = (undefined1 *)FUN_10013bcb(pbVar2,&DAT_10034338);
  while (puVar3 != (undefined1 *)0x0) {
    switch(*puVar3) {
    case 0x42:
    case 0x62:
      uVar6 = uVar6 | 1;
      break;
    case 0x49:
    case 0x69:
      uVar6 = uVar6 | 2;
      break;
    case 0x4e:
    case 0x50:
    case 0x6e:
    case 0x70:
      uVar6 = 0;
      break;
    case 0x55:
    case 0x75:
      uVar6 = uVar6 | 4;
    }
    puVar3 = (undefined1 *)FUN_10013bcb((byte *)0x0,&DAT_10034338);
  }
  FUN_10009910(param_1,uVar6);
  return;
}


