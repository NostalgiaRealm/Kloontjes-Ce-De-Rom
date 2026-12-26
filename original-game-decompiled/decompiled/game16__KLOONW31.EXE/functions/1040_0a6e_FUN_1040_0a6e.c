
/* ==== FUN_1040_0a6e @ 1040:0a6e ==== 
 * signature: undefined __stdcall16far FUN_1040_0a6e(uint param_1)
 * body: 1040:0a6e-1040:0ad2
 */

void __stdcall16far FUN_1040_0a6e(uint param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if ((0x27 < (int)param_1) && ((int)param_1 < 0x40)) {
    param_1 = param_1 - 8;
  }
  if (*(uint *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38) != param_1) {
    pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x40);
    *pbVar1 = *pbVar1 | 1;
    *(uint *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38) = param_1;
    uVar2 = FUN_1168_0f18(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xe6) = uVar2;
    uVar2 = FUN_1158_0750(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x36) = uVar2;
    uVar2 = FUN_10b0_0ab8(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x3a) = uVar2;
  }
  return;
}


