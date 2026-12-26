
/* ==== FUN_00441c67 @ 00441c67 ==== 
 * signature: undefined __stdcall FUN_00441c67(int * param_1)
 * body: 00441c67-00441c9f
 */

void FUN_00441c67(int *param_1)

{
  if (*(char *)(*param_1 + 6) != '\0') {
    FUN_00442186(param_1);
  }
  FUN_0040f5da(param_1,'\x01');
  FUN_0040e6ae(*(short *)(*param_1 + 0x3e));
  FUN_0040e6e2(param_1);
  *(undefined2 *)(*param_1 + 0x3e) = 0;
  return;
}


