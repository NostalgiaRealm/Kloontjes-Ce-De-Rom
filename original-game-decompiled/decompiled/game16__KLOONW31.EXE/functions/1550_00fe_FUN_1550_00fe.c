
/* ==== FUN_1550_00fe @ 1550:00fe ==== 
 * signature: undefined __stdcall16far FUN_1550_00fe(undefined4 param_1)
 * body: 1550:00fe-1550:012f
 */

void __stdcall16far FUN_1550_00fe(undefined4 param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  
  FUN_15f8_cd20((int *)CONCAT22(unaff_SS,(int *)((int)&param_1 + 2)));
  uVar1 = FUN_1608_d788(0,(uint)((ulong)param_1 >> 0x10));
  if (-1 < (int)uVar1) {
    FUN_1608_d7a8(uVar1);
  }
  FUN_1108_005a((int)param_1,(int)((ulong)param_1 >> 0x10));
  return;
}


