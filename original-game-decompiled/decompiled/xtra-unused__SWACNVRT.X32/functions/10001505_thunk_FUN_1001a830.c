
/* ==== thunk_FUN_1001a830 @ 10001505 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001a830(int param_1, float * param_2, float * param_3, short * param_4, int param_5, int param_6)
 * body: 10001505-10001509
 * thunk to: FUN_1001a830
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_1001a830(int param_1,float *param_2,float *param_3,short *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fStack_94;
  float fStack_90;
  float afStack_8c [35];
  
  fStack_94 = _DAT_10084a18 * _DAT_100872c8 * 2.0;
  if (*param_4 == 2) {
    iVar3 = 3;
    pfVar2 = (float *)(param_1 + 0x37ac);
    pfVar1 = (float *)(param_6 + 0xbc8);
    do {
      thunk_FUN_10022c70(1,pfVar2,&fStack_90,*DAT_100754d8);
      thunk_FUN_10014590(afStack_8c,(float *)&DAT_100872c8,pfVar1,4,0,4,*DAT_100754d8 + -1);
      thunk_FUN_10022c70(1,param_3,&fStack_90,*DAT_100754d8);
      thunk_FUN_10014650(afStack_8c,pfVar1 + -0x42,0xb);
      thunk_FUN_10022c70(1,param_3 + 0xc0,&fStack_90,*DAT_100754d8);
      thunk_FUN_10014650(afStack_8c,pfVar1 + -0x21,0xb);
      iVar3 = iVar3 + -1;
      pfVar2 = pfVar2 + 0x40;
      param_3 = param_3 + 0x40;
      pfVar1 = pfVar1 + 0xb;
    } while (iVar3 != 0);
  }
  else {
    if (param_4[1] != *param_4) {
      _DAT_1003aa80 = _DAT_1003aa80 | 1;
    }
    pfVar1 = (float *)(param_1 + 0x3528);
    thunk_FUN_10014750(pfVar1,&fStack_94,pfVar1,4,0,4,0x50);
    pfVar2 = (float *)(param_5 + 0xbc8);
    thunk_FUN_10022c70(0,pfVar1,pfVar2,*DAT_100754d4);
    thunk_FUN_10014590(pfVar2,(float *)&DAT_100872c8,pfVar2,4,0,4,(int)*DAT_100754d4);
    thunk_FUN_10022c70(0,param_2,(float *)(param_5 + 0xac0),*DAT_100754d4);
    thunk_FUN_10022c70(0,param_2 + 0x50,(float *)(param_5 + 0xb44),*DAT_100754d4);
  }
  return 1;
}


