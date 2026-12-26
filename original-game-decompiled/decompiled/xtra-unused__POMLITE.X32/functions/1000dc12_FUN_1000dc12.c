
/* ==== FUN_1000dc12 @ 1000dc12 ==== 
 * signature: undefined __cdecl FUN_1000dc12(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 1000dc12-1000dc62
 */

void __cdecl FUN_1000dc12(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    FUN_1000d9e4(param_1,param_2,param_4,param_5);
  }
  else if (param_3 == 0x66) {
    FUN_1000db10(param_1,param_2,param_4);
  }
  else {
    FUN_1000db70(param_1,param_2,param_4,param_5);
  }
  return;
}


