
/* ==== FUN_004abc63 @ 004abc63 ==== 
 * signature: undefined4 __stdcall FUN_004abc63(int param_1)
 * body: 004abc63-004abca1
 */

undefined4 FUN_004abc63(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FID_conflict___open(*(char **)(*(int *)(param_1 + 4) + 0x124),0x8302,0x180);
  if (uVar1 == 0xffffffff) {
    uVar2 = FUN_004ab915();
  }
  else {
    FUN_00510920(uVar1);
  }
  return uVar2;
}


