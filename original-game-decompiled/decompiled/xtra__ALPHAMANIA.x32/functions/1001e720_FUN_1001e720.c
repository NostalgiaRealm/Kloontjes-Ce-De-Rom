
/* ==== FUN_1001e720 @ 1001e720 ==== 
 * signature: undefined __fastcall FUN_1001e720(int * param_1)
 * body: 1001e720-1001e772
 */

void __fastcall FUN_1001e720(int *param_1)

{
  if (param_1[1] != 0) {
    (**(code **)(**(int **)(*param_1 + 0xc) + 0x10))(*(int **)(*param_1 + 0xc),param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[0xe] != 0) {
    (**(code **)(**(int **)(*param_1 + 0xc) + 0x10))(*(int **)(*param_1 + 0xc),param_1[0xe]);
    param_1[0xe] = 0;
  }
  if (param_1[0xd] != 0) {
    (**(code **)(**(int **)(*param_1 + 0xc) + 0x10))(*(int **)(*param_1 + 0xc),param_1[0xd]);
    param_1[0xd] = 0;
  }
  return;
}


