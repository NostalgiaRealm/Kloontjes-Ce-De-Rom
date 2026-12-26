
/* ==== FUN_1001c880 @ 1001c880 ==== 
 * signature: undefined __stdcall FUN_1001c880(int param_1, int param_2, uint * param_3, int param_4)
 * body: 1001c880-1001c918
 */

void FUN_1001c880(int param_1,int param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (0 < param_2) {
    puVar3 = (ushort *)(param_1 + 2);
    do {
      uVar1 = puVar3[-1];
      uVar2 = *puVar3;
      if (uVar1 < 0xf) {
        if (uVar2 < 0xf) {
          uVar4 = uVar4 + *(int *)(&DAT_10088998 + ((uint)uVar1 * 0x10 + (uint)uVar2) * 4);
        }
        else {
          uVar4 = uVar4 + *(int *)(&DAT_100889d4 + (uint)uVar1 * 0x40) + param_4;
        }
      }
      else if (uVar2 < 0xf) {
        uVar4 = uVar4 + *(int *)(&DAT_10088d58 + (uint)uVar2 * 4) + param_4;
      }
      else {
        uVar4 = uVar4 + DAT_10088d94 + param_4 * 2;
      }
      puVar3 = puVar3 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = uVar4 >> 0x10;
  param_3[1] = uVar4 & 0xffff;
  return;
}


