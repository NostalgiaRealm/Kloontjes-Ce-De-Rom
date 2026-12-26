
/* ==== thunk_FUN_10001a40 @ 10001082 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a40(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001082-10001086
 * thunk to: FUN_10001a40
 */

void thunk_FUN_10001a40(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10010510,&DAT_10010500,auStack_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))(param_2,9,&DAT_10011a50,0,s_msgTable_10012004);
  }
  return;
}


