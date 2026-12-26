
/* ==== FUN_15d0_4d0c @ 15d0:4d0c ==== 
 * signature: undefined __stdcall16far FUN_15d0_4d0c(int param_1, undefined2 param_2)
 * body: 15d0:4d0c-15d0:4d73
 */

void __stdcall16far FUN_15d0_4d0c(int param_1,undefined2 param_2)

{
  FUN_15d0_4944(0xcc0020,CONCAT22(*(undefined2 *)(param_1 + 0x1a),*(undefined2 *)(param_1 + 0x1c)),
                CONCAT22(*(int *)(param_1 + 0x1e) - *(int *)(param_1 + 0x1a),
                         *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)),
                CONCAT22(*(undefined2 *)(param_1 + 0x1a),*(undefined2 *)(param_1 + 0x1c)),param_1,
                param_2);
  FUN_15d0_48d4(param_1,param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


