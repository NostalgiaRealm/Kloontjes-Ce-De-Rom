
/* ==== FUN_10025025 @ 10025025 ==== 
 * signature: undefined __stdcall FUN_10025025(int * param_1, int * param_2, int * param_3, int * param_4, int param_5)
 * body: 10025025-100251ce
 */

void FUN_10025025(int *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 unaff_FS_OFFSET;
  undefined4 local_1c;
  
  *(undefined1 **)unaff_FS_OFFSET = &stack0xfffffff0;
  iVar1 = FUN_1000f3b0(param_2,param_3,0x5c,s_RedEye_PopupGlobals_10041520,8);
  if (iVar1 == 0) {
    iVar1 = FUN_100245c5(param_1,param_3);
    if (iVar1 != 0) {
      FUN_10002d20(&stack0xffffffdc,iVar1);
      __CxxThrowException_8(&stack0xffffffe0,&DAT_1003aad0);
      FUN_100251d8();
    }
    *param_4 = 1;
    if (param_5 == 0) {
      param_3[0xf] = 0;
    }
    else {
      param_3[0xf] = 1;
    }
    iVar1 = FUN_1000f47d(param_2,param_3,0x5c,s_RedEye_PopupGlobals_10041594,8);
    if (iVar1 == 0) {
      FUN_10006d90();
      FUN_10002d20(&stack0xffffffd4,0xffffe0ab);
      __CxxThrowException_8(&stack0xffffffd8,&DAT_1003aad0);
      FUN_100251cf();
    }
  }
  else {
    *param_4 = *param_4 + 1;
    if (param_5 != 0) {
      param_3[0xf] = param_3[0xf] + 1;
    }
    iVar1 = FUN_1000f54a(param_2,param_3,0x5c,s_RedEye_PopupGlobals_10041534,8);
    if (iVar1 == 0) {
      local_1c = 0;
      FUN_10006d90();
      FUN_10002d20(&local_1c,0xffffe0ab);
      local_1c = 0x100250d9;
      __CxxThrowException_8(&stack0xffffffe8,&DAT_1003aad0);
      FUN_100251e1();
    }
  }
  FUN_100251f4();
  return;
}


