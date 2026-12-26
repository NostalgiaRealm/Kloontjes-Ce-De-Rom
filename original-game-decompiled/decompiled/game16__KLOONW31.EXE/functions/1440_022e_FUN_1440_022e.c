
/* ==== FUN_1440_022e @ 1440:022e ==== 
 * signature: uint __stdcall16far FUN_1440_022e(int param_1, undefined2 param_2)
 * body: 1440:022e-1440:0266;1440:0268-1440:026e
 */

uint __stdcall16far FUN_1440_022e(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_14b0_0000();
  if ((char)uVar1 != '\0') {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x2a) != 0) {
      FUN_14b0_03fc((int)*(undefined4 *)(param_1 + 0x2a),
                    (int)((ulong)*(undefined4 *)(param_1 + 0x2a) >> 0x10));
      *(undefined4 *)(param_1 + 0x2a) = 0;
      return 1;
    }
  }
  return uVar1 & 0xff00;
}


