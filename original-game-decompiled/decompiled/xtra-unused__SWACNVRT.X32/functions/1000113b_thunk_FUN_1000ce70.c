
/* ==== thunk_FUN_1000ce70 @ 1000113b ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ce70(void)
 * body: 1000113b-1000113f
 * thunk to: FUN_1000ce70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000ce70(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  undefined4 in_stack_00000044;
  float fVar6;
  undefined4 *in_stack_00001260;
  
  FUN_10024bc8();
  thunk_FUN_10014650((undefined4 *)&DAT_10031738,(undefined4 *)&stack0x00000948,5);
  thunk_FUN_10014650(in_stack_00001260,(undefined4 *)&stack0x0000095c,0x240);
  iVar2 = 0;
  thunk_FUN_100146c0((undefined4 *)&DAT_100851dc,(undefined4 *)&stack0x00000048,0x240,0,4);
  do {
    pfVar1 = (float *)((int)&DAT_100851c0 + iVar2);
    pfVar3 = (float *)(&stack0x00000948 + iVar2);
    iVar2 = iVar2 + 4;
    thunk_FUN_10014b70(pfVar3,(float *)&stack0x00000048,(double)*pfVar1,4,4,0x240);
  } while (iVar2 < 0x14);
  thunk_FUN_10014650(in_stack_00001260 + 0x23b,(undefined4 *)&DAT_10031738,5);
  pfVar1 = (float *)&stack0x00000048;
  pfVar3 = (float *)register0x00000010;
  do {
    pfVar4 = pfVar3 + 1;
    fVar5 = thunk_FUN_10014a70(pfVar1,pfVar1,0x20,4,4);
    fVar6 = DAT_10030530;
    *pfVar3 = (float)fVar5;
    pfVar1 = pfVar1 + 0x20;
    pfVar3 = pfVar4;
  } while (pfVar4 < &stack0x00000048);
  DAT_10030530 = (float)in_stack_00000044;
  pfVar1 = (float *)register0x00000010;
  while ((*pfVar1 <= _DAT_100851d4 * fVar6 || (*pfVar1 < _DAT_100851d8))) {
    fVar6 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    if (&stack0x00000048 <= pfVar1) {
      return 0;
    }
  }
  return 1;
}


