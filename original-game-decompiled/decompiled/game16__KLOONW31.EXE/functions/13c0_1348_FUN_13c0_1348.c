
/* ==== FUN_13c0_1348 @ 13c0:1348 ==== 
 * signature: byte __stdcall16far FUN_13c0_1348(int param_1, int param_2)
 * body: 13c0:1348-13c0:1368;13c0:136a-13c0:1381
 */

byte __stdcall16far FUN_13c0_1348(int param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 0) {
    if (param_1 == 1) {
      return 1;
    }
    if (param_1 == 2) {
      uVar1 = FUN_13c0_0876();
      return -((char)uVar1 != '\0') & 2;
    }
  }
  return 0;
}


