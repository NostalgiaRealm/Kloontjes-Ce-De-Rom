
/* ==== FUN_004fa4d2 @ 004fa4d2 ==== 
 * signature: undefined __stdcall FUN_004fa4d2(int param_1)
 * body: 004fa4d2-004fa53d
 */

void FUN_004fa4d2(int param_1)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)FUN_004d7612();
  bVar1 = FUN_004fa4a2(param_1,(int *)puVar2);
  if (bVar1) {
    puVar3 = (uint *)FUN_004d7612();
    FUN_004fa3b1((undefined4 *)(param_1 + 6),(int *)puVar3);
    FUN_004ddf65(&DAT_0052cea2);
    FUN_004d7cc4((int *)puVar3);
    FUN_004d7559(puVar3);
    FUN_004ddf65(&DAT_0052ceb2);
    FUN_004d7cae((int *)puVar2);
    FUN_004d75bf((int *)puVar2,1,1);
    FUN_004d7cda((int *)puVar2);
  }
  FUN_004d7559(puVar2);
  return;
}


