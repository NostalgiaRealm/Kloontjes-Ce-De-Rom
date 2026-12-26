
/* ==== FUN_0041c763 @ 0041c763 ==== 
 * signature: undefined __stdcall FUN_0041c763(int param_1)
 * body: 0041c763-0041c7ae
 */

void FUN_0041c763(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x3c);
  FUN_005038de((uint *)*puVar3);
  puVar1 = *(undefined2 **)*puVar3;
  uVar2 = FUN_005030fa(*puVar1);
  *puVar1 = uVar2;
  uVar2 = FUN_005030fa(puVar1[1]);
  puVar1[1] = uVar2;
  uVar2 = FUN_005030fa(puVar1[2]);
  puVar1[2] = uVar2;
  FUN_00503904((uint *)*puVar3);
  return;
}


