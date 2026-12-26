
/* ==== FUN_004e77da @ 004e77da ==== 
 * signature: uint __stdcall FUN_004e77da(int * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004e77da-004e77fd
 */

uint FUN_004e77da(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_004591b0(param_1,param_2);
  if (0 < param_3) {
    *(undefined4 *)(uVar1 + 0x28 + param_3 * 4) = param_4;
  }
  return uVar1 & 0xffff0000;
}


