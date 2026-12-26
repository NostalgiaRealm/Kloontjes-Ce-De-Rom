
/* ==== FUN_1568_0530 @ 1568:0530 ==== 
 * signature: long __stdcall16far FUN_1568_0530(long param_1)
 * body: 1568:0530-1568:0540;1568:0542-1568:0560
 */

/* WARNING: Removing unreachable block (ram,0x15680552) */

long __stdcall16far FUN_1568_0530(long param_1)

{
  long lVar1;
  
  if ((0 < param_1) && (lVar1 = FUN_1568_0562(), param_1 <= lVar1)) {
    return param_1;
  }
  return 0;
}


