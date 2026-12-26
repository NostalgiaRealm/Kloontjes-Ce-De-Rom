
/* ==== FUN_100078e0 @ 100078e0 ==== 
 * signature: undefined __stdcall FUN_100078e0(short param_1)
 * body: 100078e0-1000796b
 */

void FUN_100078e0(short param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_280 [80];
  float local_140 [80];
  
  pfVar1 = (float *)(&DAT_100715c0 + param_1 * 0x140);
  thunk_FUN_10014750(pfVar1,(float *)&DAT_10084460,local_140,4,0,4,0x50);
  pfVar2 = (float *)(&DAT_10057c40 + param_1 * 0x50);
  thunk_FUN_100147c0(pfVar1,(float *)&DAT_10084464,local_280,4,0,4,0x50);
  thunk_FUN_10014650(pfVar2,pfVar1,0x50);
  thunk_FUN_10014420(local_140,pfVar2,pfVar2,4,0x50);
  thunk_FUN_100143c0(local_280,pfVar2,pfVar2,4,0x50);
  return;
}


