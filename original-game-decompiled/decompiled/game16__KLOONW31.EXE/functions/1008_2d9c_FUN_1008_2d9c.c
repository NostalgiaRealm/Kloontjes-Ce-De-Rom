
/* ==== FUN_1008_2d9c @ 1008:2d9c ==== 
 * signature: undefined __stdcall16near FUN_1008_2d9c(int param_1, char * param_2, undefined2 param_3)
 * body: 1008:2d9c-1008:2dce
 */

void FUN_1008_2d9c(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1008_4df0((char *)CONCAT22(param_3,param_2));
    FUN_1008_07c8((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


