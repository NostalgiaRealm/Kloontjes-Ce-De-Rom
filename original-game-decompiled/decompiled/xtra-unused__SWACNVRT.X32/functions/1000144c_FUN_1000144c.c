
/* ==== FUN_1000144c @ 1000144c ==== 
 * signature: undefined __stdcall FUN_1000144c(int param_1, int param_2, int * param_3)
 * body: 1000144c-10001450
 */

void FUN_1000144c(int param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  while (0 < param_2) {
    iVar5 = param_2;
    if (0x4d < param_2) {
      iVar5 = 0x4e;
    }
    uVar6 = 0;
    param_2 = param_2 - iVar5;
    if (0 < iVar5) {
      puVar4 = (ushort *)(param_1 + 2);
      iVar3 = iVar5;
      do {
        uVar2 = *puVar4;
        puVar1 = puVar4 + -1;
        puVar4 = puVar4 + 2;
        uVar6 = uVar6 + *(int *)(&DAT_10088498 + ((uint)uVar2 + (uint)*puVar1 * 8) * 4);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    param_1 = param_1 + iVar5 * 4;
    *param_3 = *param_3 + (uVar6 >> 0x14);
    param_3[2] = param_3[2] + (uVar6 & 0x3ff);
    param_3[1] = param_3[1] + ((uVar6 & 0xffc00) >> 10);
  }
  return;
}


