
/* ==== FUN_10008fb0 @ 10008fb0 ==== 
 * signature: undefined __cdecl FUN_10008fb0(undefined4 param_1, uint * param_2, uint * param_3)
 * body: 10008fb0-10008feb
 */

void __cdecl FUN_10008fb0(undefined4 param_1,uint *param_2,uint *param_3)

{
  if ((int)*param_2 < 1) {
    *param_2 = 0x100;
  }
  if ((int)*param_3 < 1) {
    *param_3 = 0x100;
  }
  if ((*param_2 & 0xf) != 0) {
    *param_2 = *param_2 + 0xf & 0xfffffff0;
  }
  if ((*param_3 & 0xf) != 0) {
    *param_3 = *param_3 + 0xf & 0xfffffff0;
  }
  return;
}


