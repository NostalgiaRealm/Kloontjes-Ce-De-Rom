
/* ==== FUN_15f8_ace0 @ 15f8:ace0 ==== 
 * signature: undefined __stdcall16far FUN_15f8_ace0(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f8:ace0-15f8:ad44;15f8:ad46-15f8:ad7a;15f8:ad7c-15f8:adb5
 */

void __stdcall16far FUN_15f8_ace0(char param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  bool bVar2;
  
  if ((*(byte *)(param_2 + 0x17c8) & 4) != 0) {
    FUN_15f8_a878((int)param_2,param_3);
    *(byte *)(param_2 + 0x17c8) = *(byte *)(param_2 + 0x17c8) & 0xfb;
  }
  while ((((param_2[0xbca] != 0 || (param_2[0xbcb] != 0)) || (param_2[0xbcc] != 0)) ||
         (param_2[0xbcd] != 0))) {
    FUN_15f8_a89a((undefined4 *)CONCAT22(param_3,param_2));
    FUN_15d0_eca8((undefined4 *)CONCAT22(param_3,param_2));
    FUN_15f8_a878((int)param_2,param_3);
  }
  uVar1 = FUN_1030_0044((int)param_2,param_3);
  bVar2 = (char)uVar1 == '\0';
  if (bVar2) {
    FUN_1030_008e(2,(undefined4 *)CONCAT22(param_3,param_2));
    FUN_1430_0802((int)param_2,param_3);
  }
  if (param_1 == '\0') {
    FUN_1430_084a((undefined4 *)CONCAT22(param_3,param_2));
  }
  else {
    FUN_1430_09dc();
  }
  if (bVar2) {
    FUN_1078_0000(*(int *)((int)param_2 + 0x5f1a) + -1,(undefined4 *)CONCAT22(param_3,param_2));
  }
  *(byte *)(param_2 + 0x17c8) = *(byte *)(param_2 + 0x17c8) | 0x10;
  FUN_1198_0544(DAT_1628_2592);
  return;
}


