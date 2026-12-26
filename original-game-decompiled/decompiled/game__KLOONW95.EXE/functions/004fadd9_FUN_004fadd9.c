
/* ==== FUN_004fadd9 @ 004fadd9 ==== 
 * signature: undefined __stdcall FUN_004fadd9(undefined4 * param_1)
 * body: 004fadd9-004fae35
 */

void FUN_004fadd9(undefined4 *param_1)

{
  ushort uVar1;
  
  DAT_005360ac = (int *)FUN_00502f4f(0x40,2);
  if (DAT_005360ac == (int *)0x0) {
    *param_1 = 2;
  }
  else {
    FUN_004fb1b4();
    FUN_004fb3a3((undefined4 *)(*DAT_005360ac + 0x22));
    uVar1 = FUN_004fb22f();
    *(ushort *)(*DAT_005360ac + 0x2c) = uVar1;
    *(undefined1 *)(*DAT_005360ac + 0x3f) = 1;
    *param_1 = 0;
  }
  return;
}


