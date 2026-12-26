
/* ==== FUN_00456859 @ 00456859 ==== 
 * signature: undefined4 __stdcall FUN_00456859(undefined4 param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 00456859-00456871
 */

undefined4 FUN_00456859(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  (**(code **)(*param_4 + 4))
            (param_4,*(undefined4 *)(param_2 + 0xe),*(undefined4 *)(param_2 + 0x14));
  return 0;
}


