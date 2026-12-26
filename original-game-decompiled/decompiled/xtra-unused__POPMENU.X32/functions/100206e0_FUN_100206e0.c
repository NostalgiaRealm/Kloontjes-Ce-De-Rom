
/* ==== FUN_100206e0 @ 100206e0 ==== 
 * signature: undefined4 __cdecl FUN_100206e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100206e0-10020723
 */

undefined4 __cdecl FUN_100206e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x14))
              (*(undefined4 *)(param_1 + 0x24),param_2,param_3);
  }
  return 0;
}


