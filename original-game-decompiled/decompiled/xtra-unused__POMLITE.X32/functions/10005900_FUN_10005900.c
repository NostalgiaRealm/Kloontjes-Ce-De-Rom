
/* ==== FUN_10005900 @ 10005900 ==== 
 * signature: undefined __stdcall FUN_10005900(int param_1, undefined4 * param_2)
 * body: 10005900-10005952
 */

void FUN_10005900(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *param_2;
  uVar2 = param_2[3];
  uVar3 = param_2[2];
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4);
  *(undefined4 *)(iVar4 + 4) = param_2[1];
  *(undefined4 *)(iVar4 + 8) = uVar1;
  *(undefined4 *)(iVar4 + 0xc) = uVar2;
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  return;
}


