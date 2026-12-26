
/* ==== FUN_1328_0a22 @ 1328:0a22 ==== 
 * signature: undefined __stdcall16far FUN_1328_0a22(undefined4 * param_1, undefined2 param_2)
 * body: 1328:0a22-1328:0a63
 */

void __stdcall16far FUN_1328_0a22(undefined4 *param_1,undefined2 param_2)

{
  FUN_1328_09e8((int *)((int)*param_1 + 0x34),(int)((ulong)*param_1 >> 0x10));
  *(undefined2 *)((int)*param_1 + 0x34) = DAT_1628_0c4e;
  *(undefined2 *)((int)DAT_1628_0f7e + 8) = DAT_1628_0c50;
  FUN_1010_0408();
  DAT_1628_0c4e = 0;
  DAT_1628_0c50 = 0;
  return;
}


