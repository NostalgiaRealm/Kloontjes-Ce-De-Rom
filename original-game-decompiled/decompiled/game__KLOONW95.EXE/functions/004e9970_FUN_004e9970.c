
/* ==== FUN_004e9970 @ 004e9970 ==== 
 * signature: undefined __stdcall FUN_004e9970(undefined2 * param_1)
 * body: 004e9970-004e99b8
 */

void FUN_004e9970(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  bool bVar5;
  
  puVar4 = &DAT_00535e38;
  FID_conflict__memcpy(&DAT_00535e38,param_1,0x80);
  puVar3 = param_1 + 0x40;
  iVar2 = 0x3f;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    *param_1 = uVar1;
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1[1] = uVar1;
    param_1 = param_1 + 2;
    bVar5 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar5);
  return;
}


