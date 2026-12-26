
/* ==== FUN_1440_0270 @ 1440:0270 ==== 
 * signature: undefined4 __stdcall16far FUN_1440_0270(undefined4 param_1)
 * body: 1440:0270-1440:02e0;1440:02e2-1440:02ea
 */

undefined4 __stdcall16far FUN_1440_0270(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(uint *)((int)param_1 + 0x2c) | *(uint *)((int)param_1 + 0x2a);
  if (uVar1 != 0) {
    uVar2 = FUN_1008_6eca();
    FUN_1008_6f2e();
    FUN_15d8_2d7c();
    FUN_1008_6e3e();
    return CONCAT22(uVar1,uVar2);
  }
  return 0;
}


