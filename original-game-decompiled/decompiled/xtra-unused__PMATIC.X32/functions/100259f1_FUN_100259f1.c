
/* ==== FUN_100259f1 @ 100259f1 ==== 
 * signature: undefined __fastcall FUN_100259f1(int * param_1)
 * body: 100259f1-10025a64
 */

void __fastcall FUN_100259f1(int *param_1)

{
  if ((*(byte *)(param_1 + 0x2f) & 1) != 0) {
    (**(code **)(*param_1 + 0x98))(param_1[0x29]);
  }
  if ((*(byte *)(param_1 + 0x2f) & 2) != 0) {
    (**(code **)(*param_1 + 0x94))(1);
  }
  if ((param_1[0x2f] & 8U) != 0) {
    (**(code **)(*param_1 + 0x80))(param_1[0x2f] & 4);
    UpdateWindow((HWND)param_1[7]);
  }
  if (param_1[0x24] != param_1[0x23]) {
    FUN_10025382(param_1,param_1[0x23]);
  }
  param_1[0x2f] = 0;
  return;
}


