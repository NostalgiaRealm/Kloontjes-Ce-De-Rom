
/* ==== FUN_10014140 @ 10014140 ==== 
 * signature: undefined __stdcall FUN_10014140(int param_1, int param_2, uint * param_3, int param_4)
 * body: 10014140-100141d8
 */

void FUN_10014140(int param_1,int param_2,uint *param_3,int param_4)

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
          uVar4 = uVar4 + *(int *)(&DAT_10031f98 + ((uint)uVar1 * 0x10 + (uint)uVar2) * 4);
        }
        else {
          uVar4 = uVar4 + *(int *)(&DAT_10031fd4 + (uint)uVar1 * 0x40) + param_4;
        }
      }
      else if (uVar2 < 0xf) {
        uVar4 = uVar4 + *(int *)(&DAT_10032358 + (uint)uVar2 * 4) + param_4;
      }
      else {
        uVar4 = uVar4 + DAT_10032394 + param_4 * 2;
      }
      puVar3 = puVar3 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = uVar4 >> 0x10;
  param_3[1] = uVar4 & 0xffff;
  return;
}


