
/* ==== FUN_10006a30 @ 10006a30 ==== 
 * signature: undefined4 __cdecl FUN_10006a30(undefined2 * param_1, undefined2 * param_2)
 * body: 10006a30-10006a9f
 */

undefined4 __cdecl FUN_10006a30(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  _strncpy((char *)(param_1 + 0xb),(char *)(param_2 + 0xb),0x27);
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  return 1;
}


