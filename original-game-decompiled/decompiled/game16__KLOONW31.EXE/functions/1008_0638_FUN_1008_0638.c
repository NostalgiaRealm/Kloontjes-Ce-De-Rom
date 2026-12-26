
/* ==== FUN_1008_0638 @ 1008:0638 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0638(void)
 * body: 1008:0638-1008:0674
 */

undefined2 __cdecl16far FUN_1008_0638(void)

{
  code *pcVar1;
  longdouble in_ST0;
  undefined2 local_10;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_10 = (undefined2)(sqword)ROUND(in_ST0);
  return local_10;
}


