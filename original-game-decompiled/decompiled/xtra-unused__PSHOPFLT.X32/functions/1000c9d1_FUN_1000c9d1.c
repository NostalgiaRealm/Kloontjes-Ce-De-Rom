
/* ==== FUN_1000c9d1 @ 1000c9d1 ==== 
 * signature: bool __cdecl FUN_1000c9d1(uint * param_1)
 * body: 1000c9d1-1000ca0e;1000ca14-1000ca1f
 */

bool __cdecl FUN_1000c9d1(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10014c20(param_1);
  iVar1 = _strcmp((char *)(iVar1 + -4 + (int)param_1),&DAT_1001e3d4);
  return iVar1 == 0;
}


