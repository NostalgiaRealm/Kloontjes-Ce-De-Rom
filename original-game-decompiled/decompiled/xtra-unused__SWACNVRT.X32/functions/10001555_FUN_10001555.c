
/* ==== FUN_10001555 @ 10001555 ==== 
 * signature: undefined __stdcall FUN_10001555(int param_1, int param_2, int * param_3)
 * body: 10001555-10001559
 */

void FUN_10001555(int param_1,int param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  while (0 < param_2) {
    iVar3 = param_2;
    if (0x4d < param_2) {
      iVar3 = 0x4e;
    }
    uVar4 = 0;
    param_2 = param_2 - iVar3;
    if (0 < iVar3) {
      iVar1 = iVar3;
      puVar2 = (ushort *)(param_1 + 2);
      do {
        uVar4 = uVar4 + *(int *)(&DAT_10088408 + ((uint)*puVar2 + (uint)puVar2[-1] * 6) * 4);
        iVar1 = iVar1 + -1;
        puVar2 = puVar2 + 2;
      } while (iVar1 != 0);
    }
    param_1 = param_1 + iVar3 * 4;
    *param_3 = *param_3 + (uVar4 >> 0x14);
    param_3[2] = param_3[2] + (uVar4 & 0x3ff);
    param_3[1] = param_3[1] + ((uVar4 & 0xffc00) >> 10);
  }
  return;
}


