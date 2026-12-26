
/* ==== FUN_004424f6 @ 004424f6 ==== 
 * signature: undefined4 __stdcall FUN_004424f6(int param_1)
 * body: 004424f6-00442524
 */

undefined4 FUN_004424f6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0044243a(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2a);
    uVar3 = FUN_00504134();
    uVar2 = FUN_00444323(uVar2,uVar3);
  }
  return uVar2;
}


