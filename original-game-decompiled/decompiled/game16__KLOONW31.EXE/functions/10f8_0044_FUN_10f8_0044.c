
/* ==== FUN_10f8_0044 @ 10f8:0044 ==== 
 * signature: undefined2 __stdcall16far FUN_10f8_0044(int param_1, int param_2, long * param_3, undefined2 param_4)
 * body: 10f8:0044-10f8:0100
 */

undefined2 __stdcall16far FUN_10f8_0044(int param_1,int param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  if (param_2 == 0 && param_1 == 0) {
    *DAT_1628_2b30 = 0xff40;
    uVar3 = 0;
  }
  else {
    if (*(long *)(param_1 + 8) != 0) {
      if (*(long *)(param_1 + 8) == DAT_1628_2812) {
        DAT_1628_2812 = 0;
      }
      iVar1 = (int)*param_3;
      if ((*param_3 == 0x43555253) || ((iVar1 == 0x7372 && (*(int *)((int)param_3 + 2) == 0x6372))))
      {
        if ((iVar1 == 0x7372) && (*(int *)((int)param_3 + 2) == 0x6372)) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
        FUN_15c0_b256(0x10000,*(undefined4 *)*(undefined4 *)(param_1 + 8),(ulong)uVar2);
      }
      FUN_10e0_0100((int)*(undefined4 *)(param_1 + 8),
                    (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
      FUN_1130_0c8e((long *)(long *)*(undefined4 *)(param_1 + 8),
                    (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}


