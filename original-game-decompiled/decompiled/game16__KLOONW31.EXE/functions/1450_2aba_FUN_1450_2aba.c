
/* ==== FUN_1450_2aba @ 1450:2aba ==== 
 * signature: undefined4 __stdcall16far FUN_1450_2aba(undefined4 * param_1)
 * body: 1450:2aba-1450:2afa
 */

undefined4 __stdcall16far FUN_1450_2aba(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x7d3;
    local_4 = 0x8004;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_4,uVar2);
}


