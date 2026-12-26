
/* ==== FUN_15f8_dd30 @ 15f8:dd30 ==== 
 * signature: undefined __stdcall16far FUN_15f8_dd30(char param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15f8:dd30-15f8:ddc6
 */

void __stdcall16far
FUN_15f8_dd30(char param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
  if (param_1 != '\0') {
    uVar2 = extraout_DX;
    uVar1 = FUN_1018_03bc();
    local_6 = CONCAT22(uVar2,uVar1);
    uVar1 = FUN_15d0_454e();
    FUN_1018_0392(CONCAT22(uVar2,uVar1));
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_4)();
  FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
  if (param_1 != '\0') {
    FUN_1018_0392(local_6);
  }
  return;
}


