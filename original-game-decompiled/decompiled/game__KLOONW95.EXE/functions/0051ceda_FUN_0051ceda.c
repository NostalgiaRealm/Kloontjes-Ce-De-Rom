
/* ==== FUN_0051ceda @ 0051ceda ==== 
 * signature: undefined __stdcall FUN_0051ceda(ushort * param_1, uint * param_2, ushort param_3)
 * body: 0051ceda-0051d006
 */

void FUN_0051ceda(ushort *param_1,uint *param_2,ushort param_3)

{
  ushort *puVar1;
  UINT UVar2;
  CHAR local_13c [260];
  uint local_38 [13];
  
  _memset(local_13c,0,0x104);
  FUN_0051cd9b(local_13c);
  FUN_0050e960(local_38,(uint *)(&PTR_s_Low_Mono_00529de0)[param_3]);
  FUN_0050e970(local_38,param_2);
  UVar2 = GetPrivateProfileIntA((LPCSTR)local_38,s_MixBufferMs_00529eb0,(uint)*param_1,local_13c);
  *param_1 = (ushort)UVar2;
  puVar1 = param_1 + 2;
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixBufferBytes_00529ea0,(uint)param_1[1],local_13c);
  param_1[1] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA((LPCSTR)local_38,s_MixBufferCount_00529e90,(uint)*puVar1,local_13c);
  *puVar1 = (ushort)UVar2;
  if (0x10 < (ushort)UVar2) {
    *puVar1 = 0x10;
  }
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixServiceMode_00529e80,(uint)param_1[3],local_13c);
  param_1[3] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixIntPeriodMs_00529e70,(uint)param_1[4],local_13c);
  param_1[4] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixIntResolutionMs_00529e5c,(uint)param_1[5],local_13c);
  param_1[5] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA((LPCSTR)local_38,s_MixPlayMode_00529e50,(uint)param_1[6],local_13c);
  param_1[6] = (ushort)UVar2;
  return;
}


