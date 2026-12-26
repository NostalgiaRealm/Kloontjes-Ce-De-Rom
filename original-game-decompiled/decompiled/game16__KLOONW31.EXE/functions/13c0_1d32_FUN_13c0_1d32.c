
/* ==== FUN_13c0_1d32 @ 13c0:1d32 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1d32(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 13c0:1d32-13c0:1d68
 */

void __stdcall16far
FUN_13c0_1d32(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  cVar2 = FUN_15d0_425c();
  if (cVar2 != '\0') {
    puVar6 = param_3;
    uVar7 = param_4;
    uVar3 = FUN_15d0_4270();
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar4 = (int)*param_3;
    puVar1 = (uint *)(iVar4 + 0x16);
    FUN_13c0_056a(CONCAT22((in_DX - *(int *)(iVar4 + 0x18)) - (uint)(uVar3 < *puVar1),
                           uVar3 - *puVar1),puVar6,uVar7);
  }
  return;
}


