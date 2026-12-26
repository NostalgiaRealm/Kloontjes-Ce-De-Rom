
/* ==== FUN_1310_05a6 @ 1310:05a6 ==== 
 * signature: bool __cdecl16far FUN_1310_05a6(void)
 * body: 1310:05a6-1310:05cc
 */

bool __cdecl16far FUN_1310_05a6(void)

{
  int iVar1;
  
  iVar1 = GETSYSTEMMETRICS();
  iVar1 = GETASYNCKEYSTATE(0x1778,(-(iVar1 == 0) & 1U) + 1);
  return (bool)('\x01' - (iVar1 == 0));
}


