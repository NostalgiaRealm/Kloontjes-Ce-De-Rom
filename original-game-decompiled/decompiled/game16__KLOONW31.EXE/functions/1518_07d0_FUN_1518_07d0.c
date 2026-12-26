
/* ==== FUN_1518_07d0 @ 1518:07d0 ==== 
 * signature: bool __stdcall16far FUN_1518_07d0(undefined4 * param_1)
 * body: 1518:07d0-1518:0801
 */

bool __stdcall16far FUN_1518_07d0(undefined4 *param_1)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = FUN_15f8_a14c(param_1);
  if (lVar2 == 0) {
    return false;
  }
  bVar1 = FUN_1050_1830(8,*(ulong *)((int)lVar2 + 0x20));
  return bVar1;
}


