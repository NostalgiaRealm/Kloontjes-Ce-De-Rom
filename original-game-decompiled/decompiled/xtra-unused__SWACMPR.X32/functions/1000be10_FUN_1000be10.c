
/* ==== FUN_1000be10 @ 1000be10 ==== 
 * signature: undefined __stdcall FUN_1000be10(short * param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 1000be10-1000bea6
 */

void FUN_1000be10(short *param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte bVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  psVar2 = *(short **)(param_2 + 0x62);
  bVar1 = 2 - (param_1[0x28] == 0);
  iVar5 = 0;
  if (0 < param_4) {
    local_4 = param_4;
    psVar3 = param_1;
    do {
      psVar3 = psVar3 + 1;
      iVar4 = iVar5 + 0x29;
      iVar5 = iVar5 + 1;
      iVar4 = ((int)*psVar3 << (bVar1 & 0x1f)) + param_1[iVar4] * 8;
      if (param_1[0x2c] != 0) {
        iVar4 = iVar4 + ((int)*psVar2 << (bVar1 & 0x1f));
        psVar2 = psVar2 + 1;
      }
      iVar4 = (iVar4 - *param_1) + 0x80;
      if (iVar4 < 1) {
        iVar4 = 0;
      }
      if (0xfe < iVar4) {
        iVar4 = 0xff;
      }
      if (iVar5 == 3) {
        iVar5 = 0;
      }
      *param_3 = *(undefined4 *)(param_5 + iVar4 * 4);
      local_4 = local_4 + -1;
      param_3 = param_3 + 1;
    } while (local_4 != 0);
  }
  return;
}


