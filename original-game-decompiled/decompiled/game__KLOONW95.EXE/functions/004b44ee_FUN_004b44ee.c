
/* ==== FUN_004b44ee @ 004b44ee ==== 
 * signature: bool __stdcall FUN_004b44ee(int param_1)
 * body: 004b44ee-004b4530
 */

bool FUN_004b44ee(int param_1)

{
  bool bVar1;
  int *piVar2;
  byte local_108 [264];
  
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x102c);
  FUN_004b9500((int *)*piVar2,local_108,0x104);
  bVar1 = FUN_004ba5de(local_108,*(short *)(*piVar2 + 4));
  return bVar1;
}


