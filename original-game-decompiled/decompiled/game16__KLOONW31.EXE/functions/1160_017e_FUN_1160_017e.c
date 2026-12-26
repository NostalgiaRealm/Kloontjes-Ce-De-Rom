
/* ==== FUN_1160_017e @ 1160:017e ==== 
 * signature: undefined __stdcall16far FUN_1160_017e(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined2 * param_4, undefined2 param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1160:017e-1160:01f5
 */

void __stdcall16far
FUN_1160_017e(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 *param_4,
             undefined2 param_5,undefined4 *param_6,undefined2 param_7)

{
  *param_6 = param_3;
  *(undefined2 *)(param_6 + 2) = *param_4;
  *(undefined1 *)((int)param_6 + 10) = *(undefined1 *)(param_4 + 1);
  *(undefined2 *)(param_6 + 3) = param_4[2];
  *(undefined2 *)((int)param_6 + 0xe) = param_4[3];
  *(undefined2 *)((int)param_6 + 0x12) = param_4[5];
  *(undefined2 *)(param_6 + 4) = param_4[4];
  *(undefined2 *)((int)param_6 + 6) = param_1;
  *(undefined2 *)(param_6 + 1) = param_2;
  return;
}


