
/* ==== FUN_1600_201c @ 1600:201c ==== 
 * signature: undefined2 __stdcall16far FUN_1600_201c(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 1600:201c-1600:2041
 */

undefined2 __stdcall16far FUN_1600_201c(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 == 0) {
    return *param_1;
  }
  uVar1 = FUN_1600_1f44((undefined1 *)CONCAT22(param_2,param_1));
  return uVar1;
}


