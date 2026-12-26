
/* ==== FUN_15c8_3f7e @ 15c8:3f7e ==== 
 * signature: undefined __stdcall16far FUN_15c8_3f7e(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:3f7e-15c8:3fcf
 */

void __stdcall16far FUN_15c8_3f7e(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  if (*(long *)(piVar3 + 0xe) != 0) {
    cVar2 = FUN_15c0_eda2(piVar1);
    if (cVar2 == '\0') {
      return;
    }
    FUN_1058_0774(*(long **)(piVar3 + 0xe));
  }
  uVar5 = FUN_1608_b4f8(param_1[1]);
  piVar3[0xe] = (int)uVar5;
  piVar3[0xf] = (int)((ulong)uVar5 >> 0x10);
  return;
}


