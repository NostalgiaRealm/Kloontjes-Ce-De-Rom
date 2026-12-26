
/* ==== FUN_1600_3ebc @ 1600:3ebc ==== 
 * signature: undefined2 __cdecl16far FUN_1600_3ebc(int param_1, undefined2 param_2, undefined4 * param_3, int param_4, undefined4 * param_5)
 * body: 1600:3ebc-1600:3edc;1600:3ede-1600:3f10
 */

undefined2 __cdecl16far
FUN_1600_3ebc(int param_1,undefined2 param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  if (*(long *)(param_1 + 0x12) == -1) {
    return 0x50;
  }
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x12);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + 0x16);
  }
  return 0;
}


