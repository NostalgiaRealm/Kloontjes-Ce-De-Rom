
/* ==== FUN_1200_0ee5 @ 1200:0ee5 ==== 
 * signature: undefined __stdcall16far FUN_1200_0ee5(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, int param_5)
 * body: 1200:0ee5-1200:0f31
 */

void __stdcall16far
FUN_1200_0ee5(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  
  if (param_5 != 0) {
    DAT_1628_2886 = param_1;
    DAT_1628_2888 = param_2;
    iVar1 = FUN_1200_0adc((int *)CONCAT22(param_4,param_3),param_5);
    if (iVar1 != 0) {
      FUN_1200_0e7a(param_1,param_2,iVar1);
    }
  }
  return;
}


