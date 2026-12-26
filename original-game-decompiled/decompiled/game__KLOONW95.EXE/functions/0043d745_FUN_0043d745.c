
/* ==== FUN_0043d745 @ 0043d745 ==== 
 * signature: undefined __stdcall FUN_0043d745(void)
 * body: 0043d745-0043dbaa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043d745(void)

{
  bool bVar1;
  char *pcVar2;
  
  DAT_0053271c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),s_wave_SessionCreate_00527e74);
  bVar1 = DAT_0053271c != (FARPROC)0x0;
  if (!bVar1) {
    DAT_0053271c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),s_MacroMix_01_00527e88);
  }
  if (DAT_0053271c == (FARPROC)0x0) {
    DAT_0053271c = FUN_0043c1bb;
  }
  if (bVar1) {
    pcVar2 = s_wave_SessionDispose_00527e54;
  }
  else {
    pcVar2 = s_MacroMix_02_00527e68;
  }
  DAT_00532730 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionGetNumChannels_00527e2c;
  }
  else {
    pcVar2 = s_MacroMix_03_00527e48;
  }
  DAT_00532740 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionActivate_00527e08;
  }
  else {
    pcVar2 = s_MacroMix_04_00527e20;
  }
  DAT_00532724 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionSetAttribute_00527de0;
  }
  else {
    pcVar2 = s_MacroMix_05_00527dfc;
  }
  DAT_00532750 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_00532750 == (FARPROC)0x0) {
    DAT_00532750 = FUN_0043c1c9;
  }
  if (bVar1) {
    pcVar2 = s_wave_SessionGetAttribute_00527db8;
  }
  else {
    pcVar2 = s_MacroMix_06_00527dd4;
  }
  DAT_00532720 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_00532720 == (FARPROC)0x0) {
    DAT_00532720 = FUN_0043c1c4;
  }
  if (bVar1) {
    pcVar2 = s_wave_BufferCreate_00527d98;
  }
  else {
    pcVar2 = s_MacroMix_07_00527dac;
  }
  DAT_00532758 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_00532758 == (FARPROC)0x0) {
    DAT_00532758 = FUN_0043c1d5;
  }
  if (bVar1) {
    pcVar2 = s_wave_BufferDispose_00527d78;
  }
  else {
    pcVar2 = s_MacroMix_08_00527d8c;
  }
  _DAT_0053270c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_BufferPlay_00527d5c;
  }
  else {
    pcVar2 = s_MacroMix_09_00527d6c;
  }
  DAT_00532768 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_BufferGetStatus_00527d38;
  }
  else {
    pcVar2 = s_MacroMix_10_00527d50;
  }
  DAT_00532770 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelGetPlayTime_00527d14;
  }
  else {
    pcVar2 = s_MacroMix_27_00527d2c;
  }
  DAT_0053277c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelOpen_00527cf4;
  }
  else {
    pcVar2 = s_MacroMix_11_00527d08;
  }
  DAT_00532774 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelClose_00527cd4;
  }
  else {
    pcVar2 = s_MacroMix_12_00527ce8;
  }
  _DAT_00532734 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelFlush_00527cb4;
  }
  else {
    pcVar2 = s_MacroMix_13_00527cc8;
  }
  DAT_00532728 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelBreakLoop_00527c90;
  }
  else {
    pcVar2 = s_MacroMix_14_00527ca8;
  }
  DAT_00532738 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelBusy_00527c70;
  }
  else {
    pcVar2 = s_MacroMix_15_00527c84;
  }
  _DAT_00532718 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelPause_00527c50;
  }
  else {
    pcVar2 = s_MacroMix_16_00527c64;
  }
  _DAT_0053273c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelRestart_00527c30;
  }
  else {
    pcVar2 = s_MacroMix_17_00527c44;
  }
  _DAT_0053275c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelSetVolume_00527c0c;
  }
  else {
    pcVar2 = s_MacroMix_18_00527c24;
  }
  DAT_00532778 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelGetVolume_00527be8;
  }
  else {
    pcVar2 = s_MacroMix_19_00527c00;
  }
  DAT_0053276c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_MasterSetVolume_00527bc4;
  }
  else {
    pcVar2 = s_MacroMix_20_00527bdc;
  }
  DAT_00532748 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_MasterGetVolume_00527ba0;
  }
  else {
    pcVar2 = s_MacroMix_21_00527bb8;
  }
  DAT_0053274c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_Service_00527b84;
  }
  else {
    pcVar2 = s_MacroMix_22_00527b94;
  }
  DAT_00532714 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_Pump_00527b6c;
  }
  else {
    pcVar2 = s_MacroMix_23_00527b78;
  }
  DAT_0053272c = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_0053272c == (FARPROC)0x0) {
    DAT_0053272c = FUN_0043c245;
  }
  if (bVar1) {
    pcVar2 = s_wave_GetVersion_00527b50;
  }
  else {
    pcVar2 = s_MacroMix_24_00527b60;
  }
  DAT_00532780 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_00532780 == (FARPROC)0x0) {
    DAT_00532780 = FUN_0043c248;
  }
  if (bVar1) {
    pcVar2 = s_wave_GetModuleID_00527b30;
  }
  else {
    pcVar2 = s_MacroMix_25_00527b44;
  }
  DAT_00532710 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_00532710 == (FARPROC)0x0) {
    DAT_00532710 = FUN_0043c24c;
  }
  if (bVar1) {
    pcVar2 = s_wave_SetCallerInstance_00527b0c;
  }
  else {
    pcVar2 = s_MacroMix_26_00527b24;
  }
  DAT_00532754 = GetProcAddress(*(HMODULE *)(DAT_00532760 + 0xa26),pcVar2);
  if (DAT_00532754 == (FARPROC)0x0) {
    DAT_00532754 = FUN_0043c266;
  }
  if (DAT_00532764 == (code *)0x0) {
    DAT_00532764 = FUN_0043c269;
  }
  return;
}


