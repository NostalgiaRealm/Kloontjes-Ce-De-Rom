
/* ==== FUN_1600_d924 @ 1600:d924 ==== 
 * signature: undefined __stdcall16far FUN_1600_d924(byte param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1600:d924-1600:d963
 */

void __stdcall16far FUN_1600_d924(byte param_1,undefined2 param_2,int param_3,int param_4)

{
  if (param_4 != 0 || param_3 != 0) {
    if ((param_1 & 2) != 0) {
      FUN_1600_db14();
    }
    FUN_1600_dafc((uint *)0x0,0x45,0);
    FUN_1100_0006();
  }
  return;
}


