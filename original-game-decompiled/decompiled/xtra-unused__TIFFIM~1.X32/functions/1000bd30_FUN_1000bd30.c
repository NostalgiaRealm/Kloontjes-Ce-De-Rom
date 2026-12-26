
/* ==== FUN_1000bd30 @ 1000bd30 ==== 
 * signature: undefined __cdecl FUN_1000bd30(byte * param_1, uint param_2)
 * body: 1000bd30-1000bdea
 */

void __cdecl FUN_1000bd30(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (8 < param_2) {
    uVar2 = param_2 - 1 >> 3;
    param_2 = param_2 + uVar2 * -8;
    pbVar1 = param_1;
    do {
      param_1 = pbVar1 + 8;
      *pbVar1 = (&DAT_10020678)[*pbVar1];
      pbVar1[1] = (&DAT_10020678)[pbVar1[1]];
      pbVar1[2] = (&DAT_10020678)[pbVar1[2]];
      pbVar1[3] = (&DAT_10020678)[pbVar1[3]];
      pbVar1[4] = (&DAT_10020678)[pbVar1[4]];
      pbVar1[5] = (&DAT_10020678)[pbVar1[5]];
      pbVar1[6] = (&DAT_10020678)[pbVar1[6]];
      uVar2 = uVar2 - 1;
      pbVar1[7] = (&DAT_10020678)[pbVar1[7]];
      pbVar1 = param_1;
    } while (uVar2 != 0);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = (&DAT_10020678)[*param_1];
    param_1 = param_1 + 1;
  }
  return;
}


