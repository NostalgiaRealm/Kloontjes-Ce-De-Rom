
/* ==== FUN_10011b90 @ 10011b90 ==== 
 * signature: undefined __stdcall FUN_10011b90(undefined4 param_1, char param_2, int * param_3, int * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 10011b90-10011e2f
 */

void FUN_10011b90(undefined4 param_1,char param_2,int *param_3,int *param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar2;
  undefined1 local_360 [388];
  double local_1dc;
  undefined1 local_1d4 [388];
  undefined1 local_50 [8];
  double local_48;
  double local_40;
  undefined1 local_38 [8];
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011e48;
  *unaff_FS_OFFSET = &local_10;
  FUN_10015150(local_30,param_1,0);
  local_8 = 1;
  *param_6 = 0;
  local_24 = 0;
  local_20 = 0;
  *param_5 = 0;
  *param_4 = 0;
  *param_3 = 0;
  iVar1 = FUN_1000d0b0(local_30,&local_24);
  if (iVar1 != 0) {
    FUN_10017860(local_1d4,(char *)0x0,(char *)0x0,0,iVar1);
    __CxxThrowException_8(local_1d4,&DAT_10021e98);
  }
  FUN_10015150(local_1c,&local_24,0);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (param_2 == '\0') {
    iVar1 = FUN_1000d1f0(local_1c,&local_48);
    if (iVar1 != 0) {
      FUN_10017860(local_360,(char *)0x0,(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_360,&DAT_10021e98);
    }
    local_1dc = local_48 * 20.0;
    if (-2147483648.0 <= local_1dc) {
      lVar2 = __ftol();
      *param_3 = (int)lVar2;
    }
    else {
      *param_3 = -0x80000000;
    }
    iVar1 = FUN_1000d310(local_1c,&local_40);
    if (iVar1 != 0) {
      FUN_10017860(local_360,(char *)0x0,(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_360,&DAT_10021e98);
    }
    local_1dc = local_40 * 20.0;
    if (local_1dc <= 2147483647.0) {
      lVar2 = __ftol();
      *param_4 = (int)lVar2;
    }
    else {
      *param_4 = 0x7fffffff;
    }
    iVar1 = FUN_1000d550(local_1c,local_38);
    if (iVar1 == 0) {
      lVar2 = __ftol();
      *param_5 = (int)lVar2;
    }
    iVar1 = FUN_1000d430(local_1c,local_50);
    if (iVar1 == 0) {
      lVar2 = __ftol();
      *param_6 = (int)lVar2;
    }
  }
  else {
    iVar1 = FUN_1000d160(local_1c,param_3);
    if (iVar1 != 0) {
      FUN_10017860(local_1d4,(char *)0x0,(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_1d4,&DAT_10021e98);
    }
    iVar1 = FUN_1000d280(local_1c,param_4);
    if (iVar1 != 0) {
      FUN_10017860(local_1d4,(char *)0x0,(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_1d4,&DAT_10021e98);
    }
    FUN_1000d4c0(local_1c,param_5);
    FUN_1000d3a0(local_1c,param_6);
  }
  if (*param_4 < *param_3) {
    FUN_10017860(local_1d4,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_1d4,&DAT_10021e98);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_10011e38();
  local_8 = 0xffffffff;
  FUN_10011e52();
  *unaff_FS_OFFSET = local_10;
  return;
}


