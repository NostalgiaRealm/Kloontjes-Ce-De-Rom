
/* ==== FUN_10003530 @ 10003530 ==== 
 * signature: undefined __cdecl FUN_10003530(int param_1, int param_2, byte param_3, undefined4 * param_4, int param_5)
 * body: 10003530-1000375e
 */

void __cdecl FUN_10003530(int param_1,int param_2,byte param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  
  bVar6 = 8 - param_3;
  DAT_10037670 = 1 << (param_3 & 0x1f);
  DAT_10037644 = 1 << (bVar6 & 0x1f);
  DAT_10037660 = 1 << (bVar6 * '\x02' & 0x1f);
  DAT_10037638 = DAT_10037670 * DAT_10037670;
  DAT_100376a0 = DAT_10037670;
  FUN_10003ca0(param_4,DAT_10037670);
  DAT_10037650 = 0;
  if (0 < param_1) {
    do {
      pbVar1 = (byte *)(param_2 + DAT_10037650 * 4);
      bVar2 = *pbVar1 >> (bVar6 & 0x1f);
      DAT_1003768c = (uint)bVar2;
      bVar3 = pbVar1[1] >> (bVar6 & 0x1f);
      DAT_100376b4 = (uint)bVar3;
      bVar4 = pbVar1[2] >> (bVar6 & 0x1f);
      DAT_10037678 = (uint)bVar4;
      if ((DAT_10037650 == 0xff) ||
         ((uint)(bVar2 & bVar3 & bVar4) != (0xff >> (bVar6 & 0x1f) & 0xffU))) {
        iVar5 = DAT_10037644 / 2;
        DAT_10037648 = ((uint)*pbVar1 - DAT_1003768c * DAT_10037644) - iVar5;
        DAT_10037658 = ((uint)pbVar1[1] - DAT_100376b4 * DAT_10037644) - iVar5;
        iVar5 = ((uint)pbVar1[2] - DAT_10037678 * DAT_10037644) - iVar5;
        DAT_1003764c = DAT_10037648 * DAT_10037648 + DAT_10037658 * DAT_10037658 + iVar5 * iVar5;
        DAT_10037630 = ((DAT_1003768c + 1) * DAT_10037660 - (uint)*pbVar1 * DAT_10037644) * 2;
        DAT_10037664 = ((DAT_100376b4 + 1) * DAT_10037660 - (uint)pbVar1[1] * DAT_10037644) * 2;
        DAT_100376ac = ((DAT_10037678 + 1) * DAT_10037660 - (uint)pbVar1[2] * DAT_10037644) * 2;
        iVar5 = DAT_1003768c * DAT_10037638 + DAT_100376b4 * DAT_10037670 + DAT_10037678;
        DAT_10037640 = param_4 + iVar5;
        DAT_100376a8 = iVar5 + param_5;
        FUN_10003760();
      }
      DAT_10037650 = DAT_10037650 + 1;
    } while (DAT_10037650 < param_1);
  }
  return;
}


