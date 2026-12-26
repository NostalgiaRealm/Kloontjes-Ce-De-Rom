
/* ==== thunk_FUN_1000e610 @ 100010e6 ==== 
 * signature: undefined __stdcall thunk_FUN_1000e610(short * param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 100010e6-100010ea
 * thunk to: FUN_1000e610
 */

void thunk_FUN_1000e610(short *param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte bVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  psVar3 = *(short **)(param_2 + 100);
  bVar1 = 2 - (param_1[0x28] == 0);
  iVar5 = 0;
  if (0 < param_4) {
    iStack_4 = param_4;
    psVar2 = param_1;
    do {
      psVar2 = psVar2 + 1;
      iVar4 = iVar5 + 0x29;
      iVar5 = iVar5 + 1;
      iVar4 = ((int)*psVar2 << (bVar1 & 0x1f)) + param_1[iVar4] * 8;
      if (param_1[0x2c] != 0) {
        iVar4 = iVar4 + ((int)*psVar3 << (bVar1 & 0x1f));
        psVar3 = psVar3 + 1;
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
      iStack_4 = iStack_4 + -1;
      param_3 = param_3 + 1;
    } while (iStack_4 != 0);
  }
  return;
}


