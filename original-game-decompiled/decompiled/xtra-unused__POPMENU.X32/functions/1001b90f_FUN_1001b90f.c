
/* ==== FUN_1001b90f @ 1001b90f ==== 
 * signature: undefined __cdecl FUN_1001b90f(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1001b90f-1001b9ca
 */

void __cdecl
FUN_1001b90f(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = 0x4c;
  param_1[1] = param_6;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 1;
  param_1[7] = param_3;
  param_1[8] = 0x104;
  param_1[9] = param_4;
  param_1[10] = 0x20;
  param_1[0xb] = 0;
  param_1[0xc] = param_5;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[0xf] = &DAT_100407cc;
  param_1[0x12] = 0;
  return;
}


