
/* ==== FUN_1080_08cc @ 1080:08cc ==== 
 * signature: undefined4 __stdcall16far FUN_1080_08cc(undefined2 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1080:08cc-1080:0908
 */

undefined4 __stdcall16far FUN_1080_08cc(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined2 unaff_SS;
  uint local_20 [4];
  undefined2 local_18;
  undefined2 local_6;
  undefined2 local_4;
  
  puVar4 = local_20;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 2;
    puVar1 = (uint *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 4);
    *(undefined4 *)puVar2 = *(undefined4 *)puVar1;
  }
  *puVar4 = *(uint *)param_2;
  local_18 = param_1;
  FUN_1040_05c2(local_20,unaff_SS);
  return CONCAT22(local_4,local_6);
}


