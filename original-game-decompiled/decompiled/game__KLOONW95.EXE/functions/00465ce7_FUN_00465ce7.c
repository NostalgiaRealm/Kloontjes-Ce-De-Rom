
/* ==== FUN_00465ce7 @ 00465ce7 ==== 
 * signature: undefined __stdcall FUN_00465ce7(int * param_1)
 * body: 00465ce7-00465d16
 */

void FUN_00465ce7(int *param_1)

{
  if (*(uint **)(*param_1 + 0x5c) != (uint *)0x0) {
    FUN_004eafc7(*(uint **)(*param_1 + 0x5c));
    *(undefined4 *)(*param_1 + 0x5c) = 0;
    *(undefined4 *)(*param_1 + 0x48) = 0xffffffff;
    *(undefined4 *)(*param_1 + 0x4c) = 0xffffffff;
  }
  return;
}


