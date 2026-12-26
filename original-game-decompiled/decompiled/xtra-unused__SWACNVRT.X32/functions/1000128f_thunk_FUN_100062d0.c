
/* ==== thunk_FUN_100062d0 @ 1000128f ==== 
 * signature: undefined4 __stdcall thunk_FUN_100062d0(undefined2 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1000128f-10001293
 * thunk to: FUN_100062d0
 */

undefined4 thunk_FUN_100062d0(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = thunk_FUN_10005f10(param_5);
  if (iVar1 != 0) {
    thunk_FUN_1001e8c0(1,0x1000);
    return 0;
  }
  if (param_3 != 0) {
    thunk_FUN_1001e8c0(1,0);
    return 0;
  }
  if (param_2 == 2) {
    uVar2 = 0xd;
    iVar1 = DAT_100754d8;
  }
  else {
    uVar2 = 0x16;
    iVar1 = DAT_100754d4;
  }
  thunk_FUN_10006060(param_1,param_2,0,uVar2,(undefined4 *)(iVar1 + 4),param_4);
  return 1;
}


