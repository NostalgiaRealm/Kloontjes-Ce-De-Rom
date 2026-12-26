
/* ==== FUN_0043d03e @ 0043d03e ==== 
 * signature: undefined __stdcall FUN_0043d03e(undefined2 * param_1)
 * body: 0043d03e-0043d1b6
 */

void FUN_0043d03e(undefined2 *param_1)

{
  ushort uVar1;
  UINT UVar2;
  char cVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  char local_128 [260];
  uint local_24 [2];
  char local_1a;
  
  _memset(local_128,0,0x104);
  FUN_0040cf71(local_128);
  if (local_128[0] == '\0') {
    *param_1 = 0;
    param_1[1] = 0x5dc;
    param_1[2] = 0x9c4;
    param_1[3] = 2;
    FUN_0050e960((uint *)(param_1 + 4),(uint *)s_MACRMX32_DLL_00527aa4);
    *(undefined4 *)(param_1 + 0x86) = 0x60c20000;
    *(undefined4 *)(param_1 + 0x88) = 0xa79788d6;
    *(undefined4 *)(param_1 + 0x8a) = 0xd85cc184;
    *(undefined4 *)(param_1 + 0x8c) = 0xffffed02;
  }
  else {
    UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_SpoolBufferAlloc_00527af8,0,local_128);
    *param_1 = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_HighSpoolBufferMs_00527adc,0x5dc,local_128);
    param_1[1] = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_LowSpoolBufferMs_00527ac8,0x9c4,local_128);
    param_1[2] = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,s_SpoolBufferCount_00527ab4,2,local_128);
    param_1[3] = (ushort)UVar2;
    if (10 < (ushort)UVar2) {
      param_1[3] = 10;
    }
    cVar3 = '\0';
    GetPrivateProfileStringA
              (s_Sound_00527af0,s_DLLName_00527a9c,s_MACRMX32_DLL_00527aa4,(LPSTR)(param_1 + 4),
               0x104,local_128);
    puVar4 = &DAT_00523628;
    puVar5 = param_1 + 0x86;
    FUN_0050e960(local_24,(uint *)s_SoundLevel0_00527a90);
    do {
      local_1a = cVar3 + '0';
      cVar3 = cVar3 + '\x01';
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      UVar2 = GetPrivateProfileIntA(s_Sound_00527af0,(LPCSTR)local_24,(uint)uVar1,local_128);
      *puVar5 = (short)UVar2;
      puVar5 = puVar5 + 1;
    } while (puVar4 < &DAT_00523638);
  }
  return;
}


