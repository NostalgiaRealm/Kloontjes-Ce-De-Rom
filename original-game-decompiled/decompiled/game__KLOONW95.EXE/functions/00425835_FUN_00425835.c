
/* ==== FUN_00425835 @ 00425835 ==== 
 * signature: undefined2 __stdcall FUN_00425835(int param_1, undefined4 param_2, uint param_3)
 * body: 00425835-00425870
 */

undefined2 FUN_00425835(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0xcb;
  FUN_00425ad5(param_1);
  if (*(int *)(param_1 + 0x3c) != -1) {
    uVar1 = FUN_00425871(param_1,param_2,param_3);
    uVar2 = (undefined2)uVar1;
  }
  *(undefined2 *)(param_1 + 0x80) = uVar2;
  FUN_00425afb(param_1);
  return uVar2;
}


