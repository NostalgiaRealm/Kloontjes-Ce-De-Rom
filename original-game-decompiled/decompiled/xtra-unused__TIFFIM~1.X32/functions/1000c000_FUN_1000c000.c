
/* ==== FUN_1000c000 @ 1000c000 ==== 
 * signature: int * __cdecl FUN_1000c000(int param_1, int param_2)
 * body: 1000c000-1000c033
 */

int * __cdecl FUN_1000c000(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = FUN_1000bf80(param_1,param_2,0);
  if (piVar1 == (int *)0x0) {
    FUN_100062b0(s_TIFFFieldWithTag_10030088,s_Internal_error__unknown_tag_0x_x_1003009c);
  }
  return piVar1;
}


