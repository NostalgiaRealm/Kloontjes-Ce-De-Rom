
/* ==== FUN_00444af9 @ 00444af9 ==== 
 * signature: undefined __stdcall FUN_00444af9(int * param_1, byte param_2)
 * body: 00444af9-00444b17
 */

void FUN_00444af9(int *param_1,byte param_2)

{
  FUN_004dbb57(*(int *)(*param_1 + 0x3a),param_2);
  *(byte *)(*param_1 + 0xd) = param_2;
  return;
}


