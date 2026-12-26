
/* ==== FUN_1001bffb @ 1001bffb ==== 
 * signature: bool __cdecl FUN_1001bffb(LPCSTR param_1)
 * body: 1001bffb-1001c045
 */

bool __cdecl FUN_1001bffb(LPCSTR param_1)

{
  HFILE HVar1;
  _OFSTRUCT local_90;
  
  HVar1 = OpenFile(param_1,&local_90,0x4000);
  return HVar1 != -1;
}


