
/* ==== FUN_10004fd0 @ 10004fd0 ==== 
 * signature: undefined __stdcall FUN_10004fd0(undefined4 * param_1)
 * body: 10004fd0-10005011
 */

void FUN_10004fd0(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)*param_1;
  puVar3 = puVar5 + (param_1[0xb] - param_1[0xd]);
  iVar4 = (param_1[0xc] * 2 - (int)puVar3) + (int)puVar5 >> 1;
  iVar2 = iVar4;
  if (0 < iVar4) {
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  param_1[0xc] = iVar4;
  param_1[0xb] = param_1[0xd];
  return;
}


