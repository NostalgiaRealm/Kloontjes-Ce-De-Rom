
/* ==== FUN_15e8_7330 @ 15e8:7330 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7330(int param_1, undefined4 param_2)
 * body: 15e8:7330-15e8:7378;15e8:737a-15e8:73d3
 */

void __stdcall16far FUN_15e8_7330(int param_1,undefined *param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)*(undefined4 *)0xba1c;
  iVar3 = *piVar2 + param_1 * 10;
  iVar4 = *(int *)(iVar3 + 0x14);
  if (iVar4 == 1) {
    FUN_15e8_75a6(param_2);
code_r0x15e8738c:
    FUN_15e8_98e4();
    return;
  }
  if (iVar4 == 2) {
    if ((param_1 == 7) || (param_1 == 8)) {
      FUN_15e8_75a6(param_2);
      if (*(int *)0xbc28 != 0) {
        return;
      }
      if (param_1 != 7) {
        return;
      }
      goto code_r0x15e8738c;
    }
    iVar4 = 0x24;
  }
  else {
    if (iVar4 == 3) {
      puVar1 = (undefined2 *)(iVar3 + 0x1a);
      (*(code *)*puVar1)();
      return;
    }
    iVar4 = 0x25;
  }
  FUN_15e8_97c4(iVar4);
  return;
}


