
/* ==== FUN_004c9f05 @ 004c9f05 ==== 
 * signature: undefined __stdcall FUN_004c9f05(ushort param_1, char param_2)
 * body: 004c9f05-004c9fa3
 */

void FUN_004c9f05(ushort param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  ushort uVar5;
  char *pcVar6;
  
  pcVar4 = &DAT_00535388;
  uVar5 = param_1 >> 1;
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  if (((DAT_00535494[2] == -1) && (*DAT_00535494 == -1)) && (DAT_00535494[1] == -1)) {
    bVar1 = false;
    if (((DAT_00535494[(uint)param_1 * 4 + -2] == '\0') &&
        (DAT_00535494[(uint)param_1 * 4 + -4] == '\0')) &&
       (DAT_00535494[(uint)param_1 * 4 + -3] == '\0')) goto LAB_004c9f55;
  }
  bVar1 = true;
LAB_004c9f55:
  pcVar6 = (char *)((int)&DAT_00535384 + param_1 + 3);
  if (bVar1) {
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        *pcVar4 = (param_2 - (char)uVar3) + -1;
        pcVar4 = pcVar4 + 1;
        *pcVar6 = (char)uVar3;
        pcVar6 = pcVar6 + -1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
  }
  else {
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        cVar2 = (char)uVar3;
        *pcVar4 = cVar2;
        pcVar4 = pcVar4 + 1;
        uVar3 = uVar3 + 1;
        *pcVar6 = (param_2 - cVar2) + -1;
        pcVar6 = pcVar6 + -1;
      } while (uVar3 < uVar5);
    }
  }
  return;
}


