
/* ==== FUN_004b8ca9 @ 004b8ca9 ==== 
 * signature: undefined __stdcall FUN_004b8ca9(int * param_1, byte * param_2, short param_3, short param_4)
 * body: 004b8ca9-004b8cf0
 */

void FUN_004b8ca9(int *param_1,byte *param_2,short param_3,short param_4)

{
  bool bVar1;
  
  if ((param_2 != (byte *)0x0) && (bVar1 = FUN_004ba5de(param_2,param_3), bVar1)) {
    FUN_004badce(param_1,param_2,param_3,0x104);
    return;
  }
  FUN_004b9113(param_1,param_4);
  if (param_2 != (byte *)0x0) {
    FUN_004ba438(param_1,param_2);
  }
  return;
}


