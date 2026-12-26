
/* ==== FUN_1000ed37 @ 1000ed37 ==== 
 * signature: undefined __cdecl FUN_1000ed37(short * param_1)
 * body: 1000ed37-1000ed63
 */

void __cdecl FUN_1000ed37(short *param_1)

{
  tm *ptVar1;
  
  ptVar1 = _gmtime((time_t *)&stack0x00000008);
  FUN_1000ecdf(param_1,(undefined1 *)ptVar1);
  return;
}


