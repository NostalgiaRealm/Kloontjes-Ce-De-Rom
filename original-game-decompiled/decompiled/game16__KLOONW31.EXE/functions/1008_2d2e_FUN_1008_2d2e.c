
/* ==== FUN_1008_2d2e @ 1008:2d2e ==== 
 * signature: undefined __cdecl16far FUN_1008_2d2e(uint * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1008:2d2e-1008:2d5e;1008:2d60-1008:2d9a
 */

void __cdecl16far
FUN_1008_2d2e(uint *param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1008_28ea((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1008_2ab6((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1008_2c4e((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}


