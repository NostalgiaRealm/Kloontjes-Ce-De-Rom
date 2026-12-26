
/* ==== FUN_004abccb @ 004abccb ==== 
 * signature: undefined4 __stdcall FUN_004abccb(int param_1)
 * body: 004abccb-004abcf3
 */

undefined4 FUN_004abccb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0050f8c0(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x124));
  if (iVar1 != 0) {
    uVar2 = FUN_004ab915();
  }
  return uVar2;
}


