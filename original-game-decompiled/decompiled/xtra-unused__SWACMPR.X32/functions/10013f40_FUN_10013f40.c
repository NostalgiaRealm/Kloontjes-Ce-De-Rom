
/* ==== FUN_10013f40 @ 10013f40 ==== 
 * signature: undefined __stdcall FUN_10013f40(int param_1, int param_2, uint * param_3)
 * body: 10013f40-10013f86
 */

void FUN_10013f40(int param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (0 < param_2) {
    puVar3 = (ushort *)(param_1 + 2);
    do {
      uVar2 = *puVar3;
      puVar1 = puVar3 + -1;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 + *(int *)(&DAT_100319c8 + ((uint)uVar2 + (uint)*puVar1 * 4) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = uVar4 >> 0x10;
  param_3[1] = uVar4 & 0xffff;
  return;
}


