
/* ==== FUN_1010_010a @ 1010:010a ==== 
 * signature: undefined4 __stdcall16far FUN_1010_010a(int param_1, int param_2)
 * body: 1010:010a-1010:0136;1010:0138-1010:014a
 */

undefined4 __stdcall16far FUN_1010_010a(int param_1,int param_2)

{
  undefined2 unaff_SS;
  
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  if (param_2 != 0 || param_1 != 0) {
    return CONCAT22(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  }
  *(undefined2 *)*(undefined4 *)0x2a94 = 0xff93;
  return 0;
}


