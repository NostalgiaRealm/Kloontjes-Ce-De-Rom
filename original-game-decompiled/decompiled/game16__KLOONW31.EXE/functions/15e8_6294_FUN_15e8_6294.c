
/* ==== FUN_15e8_6294 @ 15e8:6294 ==== 
 * signature: undefined __stdcall16far FUN_15e8_6294(int param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 15e8:6294-15e8:62e9
 */

void __stdcall16far FUN_15e8_6294(int param_1,int param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)((int)*(undefined4 *)param_3 + 8);
  DAT_1628_26a6 = uVar2;
  if (0x7f < param_1) {
    uVar1 = FUN_15e8_627c((uint)CONCAT31((int3)(uVar2 >> 8),param_1._1_1_) | 0x80,
                          (int *)CONCAT22(param_4,param_3));
    uVar2 = (ulong)uVar1;
  }
  FUN_15e8_627c((int)CONCAT31((int3)(uVar2 >> 8),(undefined1)param_1),
                (int *)CONCAT22(param_4,param_3));
  if (0 < param_2) {
    do {
      FUN_15e8_627c(0,(int *)CONCAT22(param_4,param_3));
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


