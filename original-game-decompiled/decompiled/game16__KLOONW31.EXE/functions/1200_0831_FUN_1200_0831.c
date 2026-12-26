
/* ==== FUN_1200_0831 @ 1200:0831 ==== 
 * signature: int __stdcall16far FUN_1200_0831(int param_1, uint param_2, int param_3, int param_4)
 * body: 1200:0831-1200:08e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1200_0831(int param_1,uint param_2,int param_3,int param_4)

{
  uint local_6;
  
  for (local_6 = param_2; local_6 < param_1 + 1U; local_6 = local_6 + 1) {
    *_DAT_1628_2886 = param_4 + *(int *)((local_6 % 4) * 4 + -0x10a0);
    DAT_1628_2886[1] = param_3 + *(int *)((local_6 % 4) * 4 + -0x109e);
    _DAT_1628_2886 = (int *)CONCAT22(DAT_1628_2888,DAT_1628_2886 + 2);
  }
  return (param_1 + 1U) - param_2;
}


