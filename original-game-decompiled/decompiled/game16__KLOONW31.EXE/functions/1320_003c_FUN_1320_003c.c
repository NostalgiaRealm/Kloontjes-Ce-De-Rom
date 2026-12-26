
/* ==== FUN_1320_003c @ 1320:003c ==== 
 * signature: undefined __stdcall16far FUN_1320_003c(undefined4 * param_1, undefined2 param_2)
 * body: 1320:003c-1320:005b
 */

void __stdcall16far FUN_1320_003c(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)param_1 = 0;
  return;
}


