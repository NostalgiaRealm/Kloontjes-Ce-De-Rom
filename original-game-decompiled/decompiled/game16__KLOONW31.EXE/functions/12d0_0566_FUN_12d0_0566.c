
/* ==== FUN_12d0_0566 @ 12d0:0566 ==== 
 * signature: undefined4 __stdcall16far FUN_12d0_0566(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 12d0:0566-12d0:05bc
 */

undefined4 __stdcall16far FUN_12d0_0566(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar2 = 0;
  uVar3 = 0;
  local_4 = 0;
  puVar1 = FUN_1158_0000(1,0xc,0x24);
  *(uint **)param_2 = puVar1;
  *(undefined2 *)((int)param_2 + 2) = uVar2;
  if (DAT_1628_11b2 != 0) {
    uVar3 = 2;
    local_4 = 0x8004;
  }
  *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x14) = param_1;
  return CONCAT22(local_4,uVar3);
}


