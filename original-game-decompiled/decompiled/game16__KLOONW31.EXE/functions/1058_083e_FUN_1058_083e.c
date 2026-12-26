
/* ==== FUN_1058_083e @ 1058:083e ==== 
 * signature: undefined __stdcall16far FUN_1058_083e(int param_1)
 * body: 1058:083e-1058:087e
 */

void __stdcall16far FUN_1058_083e(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar5 = DAT_1628_1da4;
  *(int *)0xbcfc = param_1;
  uVar6 = DAT_1628_1da4;
  piVar4 = (int *)*(undefined4 *)0xbce2;
  iVar3 = ((int *)piVar4)[1];
  puVar8 = (undefined4 *)(*piVar4 + param_1 * 0x16 + 0x16);
  puVar9 = (undefined4 *)0xbce6;
  for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar8;
  return;
}


