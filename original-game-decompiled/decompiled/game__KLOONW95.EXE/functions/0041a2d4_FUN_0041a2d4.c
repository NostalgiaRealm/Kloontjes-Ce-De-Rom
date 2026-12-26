
/* ==== FUN_0041a2d4 @ 0041a2d4 ==== 
 * signature: undefined __stdcall FUN_0041a2d4(int * param_1)
 * body: 0041a2d4-0041a315
 */

void FUN_0041a2d4(int *param_1)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  
  FUN_00418070(param_1);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  puVar2 = *(uint **)((int)param_1 + 10);
  _Size = FUN_00503542((int)puVar2);
  if (0xe < (int)_Size) {
    _Size = 0xe;
  }
  FID_conflict__memcpy((void *)(iVar1 + 0x18),(void *)*puVar2,_Size);
  FUN_0050351c(puVar2);
  return;
}


