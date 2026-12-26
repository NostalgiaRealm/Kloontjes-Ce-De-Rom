
/* ==== FUN_0041a640 @ 0041a640 ==== 
 * signature: undefined __stdcall FUN_0041a640(int * param_1)
 * body: 0041a640-0041a6a0
 */

void FUN_0041a640(int *param_1)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  
  FUN_00418070(param_1);
  iVar1 = *param_1;
  FUN_004072f7(param_1[1],'\x01');
  FUN_0041e0c3(*(int **)(iVar1 + 0x10));
  *(undefined1 *)(iVar1 + 0xe) = 7;
  puVar2 = *(uint **)((int)param_1 + 10);
  _Size = FUN_00503542((int)puVar2);
  if (0x1e < (int)_Size) {
    _Size = 0x1e;
  }
  FID_conflict__memcpy((void *)(iVar1 + 0x18),(void *)*puVar2,_Size);
  FUN_0050351c(puVar2);
  FUN_004f9e91(param_1[1],'\x01');
  return;
}


