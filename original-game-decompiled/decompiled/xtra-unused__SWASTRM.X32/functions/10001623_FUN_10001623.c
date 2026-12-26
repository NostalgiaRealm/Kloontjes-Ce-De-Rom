
/* ==== FUN_10001623 @ 10001623 ==== 
 * signature: undefined4 * __fastcall FUN_10001623(undefined4 * param_1)
 * body: 10001623-10001a99
 */

undefined4 * __fastcall FUN_10001623(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  int *unaff_EDI;
  undefined1 auStack_1c [12];
  undefined4 local_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_1000d040;
  iVar4 = 0;
  local_10 = 0x3b881b5e;
  uStack_c = 0x11d03e12;
  piStack_8 = (int *)0x500a699;
  uStack_4 = 0x2fe8809a;
  piVar1 = param_1 + 1;
  piVar2 = param_1 + 3;
  *(undefined4 **)(*piVar1 + 0x18) = param_1;
  *piVar2 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x27] = 0xff;
  param_1[0x28] = 5;
  FID_conflict___mbscpy((char *)(param_1 + 0x2b),s_http___audio_macromedia_com_samp_1000f230);
  param_1[0x42b] = 0;
  *(undefined2 *)(param_1 + 0x42f) = 0;
  param_1[0x42c] = 0;
  param_1[0x42d] = 0;
  param_1[0x42e] = 0;
  param_1[0x430] = 0;
  param_1[0x431] = 0;
  _memset(param_1 + 0x432,0,0x164);
  _memset(param_1 + 0x48b,0,0x100);
  param_1[0x4cb] = 0;
  param_1[0x4cc] = 0;
  param_1[0x4cd] = 0;
  _memset(param_1 + 0x4ce,0,0x10);
  param_1[0x4d2] = 0;
  param_1[0x4d3] = 0;
  param_1[0x4d4] = 0;
  param_1[0x4d5] = 0;
  _memset(param_1 + 0x4d6,0,8);
  _memset(param_1 + 0x4d8,0,8);
  param_1[0x4da] = 0;
  param_1[0x4dc] = 0;
  param_1[0x4db] = 0;
  iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                    (*(undefined4 **)(*piVar1 + 8),&DAT_1000d418,piVar2);
  if ((((iVar3 == 0) &&
       (iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                          (*(undefined4 **)(*piVar1 + 8),&DAT_1000d1e8,param_1 + 4), iVar3 == 0)) &&
      (iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                         (*(undefined4 **)(*piVar1 + 8),&DAT_1000d428,param_1 + 5), iVar3 == 0)) &&
     ((iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                         (*(undefined4 **)(*piVar1 + 8),&DAT_1000d738,param_1 + 6), iVar3 == 0 &&
      (iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                         (*(undefined4 **)(*piVar1 + 8),&DAT_1000d7a8,param_1 + 7), iVar3 == 0)))) {
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f22c,param_1 + 10);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_preLoadTime_1000f220,param_1 + 0xb);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f218,param_1 + 0xc);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_Pause_1000f210,param_1 + 0xd);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f208,param_1 + 0xe);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_PreLoadBuffer_1000f1f8,param_1 + 0xf);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&DAT_1000f1f0,param_1 + 0x10);
    (**(code **)(*(int *)*piVar2 + 0x20))
              ((int *)*piVar2,s_ForcePreloadCuepoints_1000f1d8,param_1 + 0x11);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_GetError_1000f1cc,param_1 + 0x12);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_GetErrorString_1000f1bc,param_1 + 0x13);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_percentPlayed_1000f1ac,param_1 + 0x14);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_percentStreamed_1000f19c,param_1 + 0x15);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_duration_1000f190,param_1 + 0x16);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_state_1000f188,param_1 + 0x17);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_bitrate_1000f180,param_1 + 0x18);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_volume_1000f178,param_1 + 0x19);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_streamName_1000f16c,param_1 + 0x1a);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_numChannels_1000f160,param_1 + 0x1b);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_bitsPerSample_1000f150,param_1 + 0x1c);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_soundChannel_1000f140,param_1 + 0x1d);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_samplerate_1000f134,param_1 + 0x1e);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_cuepointNames_1000f124,param_1 + 0x1f);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_cuepointTimes_1000f114,param_1 + 0x20);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_copyrightInfo_1000f104,param_1 + 0x21);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_currentTime_1000f0d0,param_1 + 0x22);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_status_1000f0fc,param_1 + 0x23);
    (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,s_currentChannel_1000f0ec,param_1 + 0x24);
    iVar3 = FUN_1000152a((int)param_1,&DAT_1000d498,param_1 + 9);
    if (((iVar3 == 0) &&
        ((iVar3 = (**(code **)**(undefined4 **)(*piVar1 + 8))
                            (*(undefined4 **)(*piVar1 + 8),&DAT_1000d4a8,&stack0xffffffd0),
         iVar3 == 0 &&
         (iVar3 = (**(code **)(*unaff_EDI + 0xc))
                            (unaff_EDI,param_1[9],auStack_1c,&stack0xffffffd4,0), iVar3 == 0)))) &&
       (piVar2 = (int *)*piVar2, iVar3 = iVar4, piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x20))(piVar2,s_getLatestNetID_1000f0dc,&stack0xffffffd8);
      iVar4 = (**(code **)(*(int *)param_1[6] + 0x14))
                        ((int *)param_1[6],unaff_EBP,0,&stack0xffffffd0,&stack0xffffffd0);
      if (iVar4 != 0) {
        param_1[0x42b] = 0xffffffff;
      }
    }
  }
  *piStack_8 = iVar3;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return param_1;
}


