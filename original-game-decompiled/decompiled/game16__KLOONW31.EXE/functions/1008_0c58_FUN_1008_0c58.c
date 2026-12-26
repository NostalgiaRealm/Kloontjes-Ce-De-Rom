
/* ==== FUN_1008_0c58 @ 1008:0c58 ==== 
 * signature: undefined __cdecl16far FUN_1008_0c58(longdouble param_1, longdouble * param_2)
 * body: 1008:0c58-1008:0c99
 */

void __cdecl16far FUN_1008_0c58(longdouble param_1,longdouble *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  *param_2 = ROUND(param_1);
  return;
}


