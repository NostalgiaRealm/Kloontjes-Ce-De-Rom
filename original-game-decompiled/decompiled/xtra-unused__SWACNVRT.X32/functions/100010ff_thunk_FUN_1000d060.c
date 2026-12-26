
/* ==== thunk_FUN_1000d060 @ 100010ff ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000d060(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 100010ff-10001103
 * thunk to: FUN_1000d060
 */

undefined4 thunk_FUN_1000d060(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_900 [576];
  
  if (((param_4 < 0) || (param_3 < param_4)) || (0x240 < param_3)) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_3 - param_4;
    if (param_4 != 0) {
      thunk_FUN_10014650(param_2,auStack_900,param_4);
    }
    if (iVar2 != 0) {
      thunk_FUN_10014650(param_1,auStack_900 + param_4,iVar2);
    }
    if (param_4 != 0) {
      thunk_FUN_10014650(param_1 + iVar2,param_2,param_4);
    }
    thunk_FUN_10014650(auStack_900,param_1,param_3);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


