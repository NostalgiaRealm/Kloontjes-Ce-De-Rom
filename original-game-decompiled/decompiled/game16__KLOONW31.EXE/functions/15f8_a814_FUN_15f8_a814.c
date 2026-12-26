
/* ==== FUN_15f8_a814 @ 15f8:a814 ==== 
 * signature: undefined __stdcall16far FUN_15f8_a814(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:a814-15f8:a877
 */

void __stdcall16far FUN_15f8_a814(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1030_0044((int)param_1,param_2);
  if (((char)uVar1 == '\0') || (*(char *)((int)param_1 + 0x5f2b) != '\0')) {
    FUN_1078_0000(*(int *)((int)param_1 + 0x5f1a),(undefined4 *)CONCAT22(param_2,param_1));
  }
  else {
    FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(param_2,param_1 + 0x7ce));
  }
  FUN_1430_0ac6(param_1,param_2);
  param_1[5] = param_1[1];
  *(byte *)(param_1 + 0x17c8) = *(byte *)(param_1 + 0x17c8) | 4;
  return;
}


