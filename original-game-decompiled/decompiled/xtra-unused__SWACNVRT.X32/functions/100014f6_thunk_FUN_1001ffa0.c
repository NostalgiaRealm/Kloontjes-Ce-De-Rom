
/* ==== thunk_FUN_1001ffa0 @ 100014f6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001ffa0(int param_1, undefined4 * param_2, undefined4 * param_3, int * param_4)
 * body: 100014f6-100014fa
 * thunk to: FUN_1001ffa0
 */

undefined4 thunk_FUN_1001ffa0(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iStack_4;
  
  iVar1 = thunk_FUN_10020790(*(int *)(param_1 + 0xc),&DAT_10035430,&iStack_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10035448 = thunk_FUN_100212c0(param_1);
  DAT_1003544c = (iStack_4 - *(int *)(param_1 + 0x38)) - DAT_10035448;
  *param_2 = DAT_10035440;
  *param_3 = DAT_10035444;
  *param_4 = DAT_1003544c;
  return 1;
}


