
/* ==== FUN_12b0_07e8 @ 12b0:07e8 ==== 
 * signature: uint __stdcall16far FUN_12b0_07e8(int * param_1, undefined2 param_2)
 * body: 12b0:07e8-12b0:080a;12b0:080c-12b0:0818
 */

uint __stdcall16far FUN_12b0_07e8(int *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_1628_0d56 != 0) {
    do {
      if (*param_1 == 0) {
        return uVar1;
      }
      param_1 = param_1 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_1628_0d56);
  }
  return 0xffff;
}


