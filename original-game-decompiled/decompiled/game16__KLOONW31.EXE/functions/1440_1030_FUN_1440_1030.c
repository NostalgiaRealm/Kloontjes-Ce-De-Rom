
/* ==== FUN_1440_1030 @ 1440:1030 ==== 
 * signature: undefined __stdcall16far FUN_1440_1030(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1440:1030-1440:1066;1440:1068-1440:10b8
 */

void __stdcall16far
FUN_1440_1030(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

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
    FUN_1440_0fc4(uVar3 - *puVar1,(in_DX - *(int *)(iVar4 + 0x18)) - (uint)(uVar3 < *puVar1),puVar6,
                  uVar7);
    return;
  }
  if ((*(long *)((int)*param_3 + 0x3a) != 0) && (*(char *)((int)*param_3 + 0x5b) != '\0')) {
    FUN_1008_7224();
    *(undefined1 *)((int)*param_3 + 0x5b) = 0;
  }
  return;
}


