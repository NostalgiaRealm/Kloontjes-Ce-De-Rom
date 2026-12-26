
/* ==== FUN_1000c716 @ 1000c716 ==== 
 * signature: int __stdcall FUN_1000c716(undefined4 param_1, int * param_2, int param_3)
 * body: 1000c716-1000c8ee
 */

int FUN_1000c716(undefined4 param_1,int *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    iVar2 = -0x7ffbffff;
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x14);
    iVar2 = (*pcVar1)(param_2,3,param_3,4,s_SoundHeader_iOffset_100194c4);
    if (((((((iVar2 == 0) &&
            (iVar2 = (*pcVar1)(param_2,3,param_3 + 4,4,s_SoundHeader_iSize_10019154), iVar2 == 0))
           && (iVar2 = (*pcVar1)(param_2,3,param_3 + 8,4,s_SoundHeader_iPlaybackStart_100194a8),
              iVar2 == 0)) &&
          ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0xc,4,s_SoundHeader_iPlaybackStartFrame_10019488),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x10,4,s_SoundHeader_iLoopStart_10019470),
           iVar2 == 0)))) &&
         ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x14,4,s_SoundHeader_iLoopStartFrame_10019454),
          iVar2 == 0 &&
          ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x18,4,s_SoundHeader_iLoopEnd_1001943c),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x1c,4,s_SoundHeader_iLoopEndFrame_10019420),
           iVar2 == 0)))))) &&
        (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x20,4,s_SoundHeader_iPlaybackEnd_10019404),
        iVar2 == 0)) &&
       (((((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x24,4,s_SoundHeader_iPlaybackEndFrame_100193e4),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x28,4,s_SoundHeader_iNumFrames_100193cc),
           iVar2 == 0)) &&
          (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x2c,4,s_SoundHeader_iFrameRate_10019168),
          iVar2 == 0)) &&
         (((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x30,4,s_SoundHeader_iByteRate_100193b4),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x44,4,s_SoundHeader_iBitsPerSample_10019398),
           iVar2 == 0)) &&
          ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x48,4,s_SoundHeader_iBytesPerSample_1001937c),
           iVar2 == 0 &&
           ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x4c,4,s_SoundHeader_iNumChannels_10019138),
            iVar2 == 0 &&
            (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x50,4,s_SoundHeader_iBytesPerFrame_10019360),
            iVar2 == 0)))))))) &&
        ((iVar2 = (*pcVar1)(param_2,7,param_3 + 0x34,0x10,s_SoundHeader_iCompressionType_10019340),
         iVar2 == 0 &&
         (iVar2 = (*pcVar1)(param_2,7,param_3 + 0x54,0x10,s_SoundHeader_SampleType_10019120),
         iVar2 == 0)))))) {
      return 0;
    }
  }
  return iVar2;
}


