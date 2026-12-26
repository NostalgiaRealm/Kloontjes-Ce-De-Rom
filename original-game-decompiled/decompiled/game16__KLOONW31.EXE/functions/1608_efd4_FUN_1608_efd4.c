
/* ==== FUN_1608_efd4 @ 1608:efd4 ==== 
 * signature: undefined __stdcall16far FUN_1608_efd4(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1608:efd4-1608:effd
 */

void __stdcall16far
FUN_1608_efd4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  *(undefined4 *)((int)*param_3 + 0xc) = param_2;
  *(undefined4 *)((int)*param_3 + 0x10) = param_1;
  return;
}


