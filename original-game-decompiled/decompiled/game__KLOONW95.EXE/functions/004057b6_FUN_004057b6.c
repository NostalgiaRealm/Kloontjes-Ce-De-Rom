
/* ==== FUN_004057b6 @ 004057b6 ==== 
 * signature: undefined __stdcall FUN_004057b6(int * param_1, byte * param_2)
 * body: 004057b6-004057ed
 */

void FUN_004057b6(int *param_1,byte *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00434e57(param_2);
  FUN_00502f5f(*(uint **)(*param_1 + 0x24));
  *(undefined4 **)(*param_1 + 0x24) = puVar1;
  if (*(int *)(*param_1 + 8) != 0) {
    FUN_004fea1d(*(int *)(*param_1 + 8),param_2);
  }
  return;
}


