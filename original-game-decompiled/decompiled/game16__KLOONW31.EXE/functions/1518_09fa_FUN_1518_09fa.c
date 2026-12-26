
/* ==== FUN_1518_09fa @ 1518:09fa ==== 
 * signature: bool __stdcall16far FUN_1518_09fa(undefined4 * param_1)
 * body: 1518:09fa-1518:0a2b
 */

bool __stdcall16far FUN_1518_09fa(undefined4 *param_1)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = FUN_15f8_a14c(param_1);
  if (lVar2 == 0) {
    return false;
  }
  bVar1 = FUN_1050_1830(10,*(ulong *)((int)lVar2 + 0x20));
  return bVar1;
}


