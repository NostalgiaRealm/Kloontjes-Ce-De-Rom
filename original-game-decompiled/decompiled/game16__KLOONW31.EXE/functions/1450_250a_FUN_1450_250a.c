
/* ==== FUN_1450_250a @ 1450:250a ==== 
 * signature: undefined4 __stdcall16far FUN_1450_250a(long * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1450:250a-1450:254b
 */

undefined4 __stdcall16far FUN_1450_250a(long *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  iVar1 = FUN_15d0_7664(param_3);
  *(int *)param_1 = iVar1;
  *(undefined2 *)((int)param_1 + 2) = 0;
  local_6 = 0;
  if (*param_1 == 0) {
    local_6 = 2;
    uStack_4 = 0x8004;
  }
  return CONCAT22(uStack_4,local_6);
}


