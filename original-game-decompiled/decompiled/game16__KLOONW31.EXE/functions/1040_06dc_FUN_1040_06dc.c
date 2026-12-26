
/* ==== FUN_1040_06dc @ 1040:06dc ==== 
 * signature: undefined4 __stdcall16far FUN_1040_06dc(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1040:06dc-1040:074b
 */

undefined4 __stdcall16far
FUN_1040_06dc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int in_DX;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  uint local_20 [2];
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_12 [2];
  undefined4 local_a;
  undefined4 local_6;
  
  local_20[0] = FUN_1010_01b6(param_4);
  if (in_DX == 0 && local_20[0] == 0) {
    return 0x10;
  }
  local_6 = 0;
  local_1c = param_4;
  local_18 = param_3;
  local_16 = param_2;
  local_a = param_1;
  puVar3 = local_12;
  for (iVar2 = 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  FUN_1040_05c2(local_20,unaff_SS);
  return local_6;
}


