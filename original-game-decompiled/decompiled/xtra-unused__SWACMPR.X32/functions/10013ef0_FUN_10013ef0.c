
/* ==== FUN_10013ef0 @ 10013ef0 ==== 
 * signature: undefined __stdcall FUN_10013ef0(int param_1, int param_2, uint * param_3)
 * body: 10013ef0-10013f39
 */

void FUN_10013ef0(int param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (0 < param_2) {
    puVar1 = (ushort *)(param_1 + 2);
    do {
      uVar2 = uVar2 + *(int *)(&DAT_100319a0 + ((uint)puVar1[-1] * 3 + (uint)*puVar1) * 4);
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 2;
    } while (param_2 != 0);
  }
  *param_3 = uVar2 >> 0x10;
  param_3[1] = uVar2 & 0xffff;
  return;
}


