
/* ==== FUN_1320_06ce @ 1320:06ce ==== 
 * signature: undefined4 __stdcall16far FUN_1320_06ce(int param_1)
 * body: 1320:06ce-1320:06ec
 */

undefined4 __stdcall16far FUN_1320_06ce(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1628_0b92 >> 0x10);
  return CONCAT22(*(undefined2 *)(param_1 * 6 + (int)DAT_1628_0b92 + 2),
                  *(undefined2 *)(param_1 * 6 + (int)DAT_1628_0b92));
}


