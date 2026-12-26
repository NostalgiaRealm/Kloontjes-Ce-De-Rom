
/* ==== FUN_0051cde9 @ 0051cde9 ==== 
 * signature: undefined __stdcall FUN_0051cde9(int param_1)
 * body: 0051cde9-0051ced9
 */

void FUN_0051cde9(int param_1)

{
  bool bVar1;
  UINT UVar2;
  undefined3 extraout_var;
  CHAR local_108 [260];
  
  _memset(local_108,0,0x104);
  FUN_0051cd9b(local_108);
  UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_MixMaxChannels_00529e40,4,local_108);
  *(ushort *)(param_1 + 0x97a) = (ushort)UVar2;
  if (8 < (ushort)UVar2) {
    *(ushort *)(param_1 + 0x97a) = 8;
  }
  UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_MixWaveDevice_00529e30,0,local_108);
  *(UINT *)(param_1 + 6) = UVar2;
  bVar1 = FUN_0051cd69(UVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    *(UINT *)(param_1 + 6) = 0;
  }
  UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_MixDeferredRelease_00529e1c,1,local_108);
  *(UINT *)(param_1 + 0x1736) = UVar2;
  UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_MixMaxFidelity_00529e0c,99,local_108);
  *(ushort *)(param_1 + 0x972) = (ushort)UVar2;
  if ((ushort)UVar2 < 3) {
    *(undefined4 *)(param_1 + 0x976) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x976) = 0;
    *(ushort *)(param_1 + 0x972) = 2;
  }
  return;
}


