
/* ==== FUN_1590_094a @ 1590:094a ==== 
 * signature: int __cdecl16far FUN_1590_094a(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8, undefined2 * param_9, undefined2 param_10)
 * body: 1590:094a-1590:0972;1590:0974-1590:099c
 */

int __cdecl16far
FUN_1590_094a(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8,
             undefined2 *param_9,undefined2 param_10)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1618_b5f8(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_1618_c506(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined2 *)CONCAT22(param_10,param_9));
  return iVar1;
}


