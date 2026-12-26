
/* ==== FUN_0040cfae @ 0040cfae ==== 
 * signature: undefined __stdcall FUN_0040cfae(HMODULE param_1, undefined4 param_2)
 * body: 0040cfae-0040d077
 */

void FUN_0040cfae(HMODULE param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uchar local_364 [256];
  uchar local_264 [256];
  byte local_164 [260];
  uchar local_60 [84];
  CHAR local_c [4];
  uchar local_8 [4];
  
  DAT_005373f8 = param_1;
  DAT_0053736c = 0;
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    LoadStringA(DAT_005373f8,uVar2 * 2 + 0x500,local_c,4);
    (&DAT_005272f6)[uVar2 * 0x48] = local_c[0];
    LoadStringA(DAT_005373f8,uVar2 * 2 + 0x501,&DAT_005272f8 + uVar2 * 0x48,0x40);
    uVar2 = (uint)uVar1;
  } while (uVar1 < 2);
  FUN_0040b034(&DAT_005273c8,&DAT_005272f0);
  GetModuleFileNameA(param_1,(LPSTR)local_164,0x104);
  FUN_0050ede0(local_164,local_8,local_364,local_60,local_264);
  FUN_0040ca7c((LPCSTR)local_60,param_2);
  return;
}


