
/* ==== FUN_10f0_029a @ 10f0:029a ==== 
 * signature: undefined __stdcall16far FUN_10f0_029a(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 10f0:029a-10f0:0388
 */

void __stdcall16far FUN_10f0_029a(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  ulong uVar2;
  
  if (param_4 != 0 || param_3 != 0) {
    FUN_1170_0174(param_3,param_4);
    *(undefined2 *)(param_3 + 0x30) = 0;
    *(undefined2 *)(param_3 + 0x2e) = 0;
    *(undefined4 *)(param_3 + 0x32) = 0x10001;
    FUN_10f0_082a(param_3,param_4);
    uVar1 = FUN_1158_0750(8);
    *(undefined2 *)(param_3 + 0x36) = uVar1;
    uVar1 = FUN_10b0_0ab8(8);
    *(undefined2 *)(param_3 + 0x3a) = uVar1;
    uVar1 = FUN_10b0_0ab8(1);
    *(undefined2 *)(param_3 + 0x3c) = uVar1;
    *(undefined2 *)(param_3 + 0xd6) = 0;
    *(undefined2 *)(param_3 + 0xd8) = 0;
    *(undefined2 *)(param_3 + 0xda) = 0;
    *(undefined2 *)(param_3 + 0xdc) = 0xffff;
    *(undefined2 *)(param_3 + 0xde) = 0xffff;
    *(undefined2 *)(param_3 + 0xe0) = 0xffff;
    *(undefined2 *)(param_3 + 0xea) = 1;
    *(undefined2 *)(param_3 + 0xec) = 1;
    uVar2 = FUN_10f0_098e(CONCAT22(param_4,param_3 + 0xd6));
    *(undefined2 *)(param_3 + 0xf2) = (int)uVar2;
    *(undefined2 *)(param_3 + 0xf4) = (int)(uVar2 >> 0x10);
    uVar2 = FUN_10f0_098e(CONCAT22(param_4,param_3 + 0xdc));
    *(undefined2 *)(param_3 + 0xfa) = (int)uVar2;
    *(undefined2 *)(param_3 + 0xfc) = (int)(uVar2 >> 0x10);
    *(undefined4 *)(param_3 + 0x102) = 1;
    *(undefined2 *)(param_3 + 0x10a) = 0;
    *(undefined4 *)(param_3 + 0x10c) = DAT_1628_0f66;
    *(undefined2 *)(param_3 + 0x130) = 0;
    *(undefined1 *)(param_3 + 0x108) = (undefined1)DAT_1628_2c38;
  }
  return;
}


