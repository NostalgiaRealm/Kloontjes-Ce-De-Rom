
/* ==== FUN_00413b2f @ 00413b2f ==== 
 * signature: undefined4 __stdcall FUN_00413b2f(int param_1)
 * body: 00413b2f-00413b8d
 */

undefined4 FUN_00413b2f(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = '\0';
  uVar4 = 0;
  uVar2 = FUN_0040fc23(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    uVar3 = FUN_0044237f(param_1);
    cVar1 = (char)uVar3;
  }
  else if (uVar2 == 1) {
    cVar1 = FUN_004418cc(param_1);
  }
  if (*(uint **)(param_1 + 0x34) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (cVar1 != '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(param_1 + 0x26) = 0;
    FUN_004bee62();
  }
  return uVar4;
}


