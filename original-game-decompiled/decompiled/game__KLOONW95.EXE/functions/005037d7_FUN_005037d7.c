
/* ==== FUN_005037d7 @ 005037d7 ==== 
 * signature: undefined __stdcall FUN_005037d7(uint param_1, uint param_2)
 * body: 005037d7-00503813
 */

void FUN_005037d7(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = -(uint)((param_2 & 4) == 0) & 2;
  if ((param_2 & 2) != 0) {
    uVar1 = (uint)(byte)((byte)uVar1 | 1);
  }
  if (param_1 == 0) {
    uVar1 = uVar1 | 4;
  }
  DAT_0052b3c4 = 0;
  FUN_0050df00(DAT_00536100,uVar1,param_1);
  return;
}


