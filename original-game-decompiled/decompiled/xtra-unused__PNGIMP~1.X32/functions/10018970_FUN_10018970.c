
/* ==== FUN_10018970 @ 10018970 ==== 
 * signature: undefined __cdecl FUN_10018970(int * param_1, int param_2, int * param_3)
 * body: 10018970-10018a69
 */

void __cdecl FUN_10018970(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_1[0xd] != 0) {
    *param_3 = param_1[0xe];
  }
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3]);
  }
  if (*param_1 == 6) {
    FUN_1001f5df(param_1[3],param_2);
    FUN_1001e839(param_1[2],param_2);
    FUN_1001e839(param_1[1],param_2);
  }
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = param_1[9];
  param_1[0xb] = param_1[0xc];
  if (param_1[0xd] != 0) {
    iVar1 = (*(code *)param_1[0xd])(0,0,0);
    param_1[0xe] = iVar1;
    *(int *)(param_2 + 0x30) = param_1[0xe];
  }
  return;
}


