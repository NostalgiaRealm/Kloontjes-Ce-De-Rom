
/* ==== FUN_15d0_c16a @ 15d0:c16a ==== 
 * signature: int __stdcall16far FUN_15d0_c16a(undefined1 * param_1)
 * body: 15d0:c16a-15d0:c212
 */

int __stdcall16far FUN_15d0_c16a(undefined1 *param_1)

{
  undefined2 uVar1;
  undefined2 *in_stack_0000000e;
  undefined2 in_stack_00000010;
  undefined4 *in_stack_00000012;
  undefined2 in_stack_00000014;
  undefined2 local_4;
  
  uVar1 = FUN_1070_038e(0);
  FUN_1008_6e20();
  *in_stack_00000012 = 0;
  *param_1 = 0;
  *in_stack_0000000e = 0;
  local_4 = FUN_14b0_04aa();
  if (local_4 == 0) {
    local_4 = FUN_14b0_0210((undefined1 *)0x0,0);
    if (local_4 == -1) {
      FUN_13d0_07f2();
      local_4 = FUN_14b0_0210((undefined1 *)0x0,0);
    }
    FUN_14b0_04d6();
  }
  FUN_1070_038e((char)uVar1);
  return local_4;
}


