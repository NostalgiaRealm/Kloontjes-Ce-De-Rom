
/* ==== thunk_FUN_1000e6d0 @ 10001221 ==== 
 * signature: undefined __stdcall thunk_FUN_1000e6d0(short * param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 10001221-10001225
 * thunk to: FUN_1000e6d0
 */

void thunk_FUN_1000e6d0(short *param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = 2 - (param_1[0x28] == 0);
  iVar2 = ((int)param_1[param_4 + 1] << (bVar1 & 0x1f)) + param_1[param_4 % 3 + 0x29] * 8;
  if (param_1[0x2c] != 0) {
    iVar2 = iVar2 + ((int)*(short *)(*(int *)(param_2 + 100) + param_4 * 2) << (bVar1 & 0x1f));
  }
  *param_3 = *(undefined4 *)(param_5 + 0x200 + (iVar2 - *param_1) * 4);
  return;
}


