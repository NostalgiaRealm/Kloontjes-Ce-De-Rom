
/* ==== FUN_004b3777 @ 004b3777 ==== 
 * signature: undefined __stdcall FUN_004b3777(undefined4 * param_1, short param_2)
 * body: 004b3777-004b37f0
 */

void FUN_004b3777(undefined4 *param_1,short param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  byte local_10c [264];
  
  puVar1 = (undefined4 *)(param_2 * 0x18 + -4 + *(int *)*DAT_0052d490);
  FUN_004169c7(param_2,local_10c);
  FUN_004b24d7(puVar1);
  FUN_004b249b(puVar1);
  *(undefined1 *)(puVar1 + 5) = 1;
  iVar3 = FUN_00416aec(param_1,param_2,-1);
  if (iVar3 == 0) {
    uVar2 = FUN_004be0dd(1);
    FUN_00416f81(param_2);
    FUN_004be0dd(uVar2);
  }
  FUN_00416a22(param_2,local_10c);
  return;
}


