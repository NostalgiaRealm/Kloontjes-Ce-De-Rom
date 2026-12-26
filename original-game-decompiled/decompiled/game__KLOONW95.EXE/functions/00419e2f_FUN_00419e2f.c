
/* ==== FUN_00419e2f @ 00419e2f ==== 
 * signature: undefined __stdcall FUN_00419e2f(int * param_1)
 * body: 00419e2f-00419e70
 */

void FUN_00419e2f(int *param_1)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  
  FUN_00418070(param_1);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  puVar2 = *(uint **)((int)param_1 + 10);
  _Size = FUN_00503542((int)puVar2);
  if (0x11 < (int)_Size) {
    _Size = 0x11;
  }
  FID_conflict__memcpy((void *)(iVar1 + 0x18),(void *)*puVar2,_Size);
  FUN_0050351c(puVar2);
  return;
}


