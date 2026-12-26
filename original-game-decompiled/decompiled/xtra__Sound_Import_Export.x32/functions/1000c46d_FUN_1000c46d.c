
/* ==== FUN_1000c46d @ 1000c46d ==== 
 * signature: int __stdcall FUN_1000c46d(int param_1, int param_2, int * param_3)
 * body: 1000c46d-1000c715
 */

int FUN_1000c46d(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  char local_5;
  
  iVar2 = 0;
  local_c = (int *)0x0;
  local_5 = '\0';
  if ((param_2 == 0) || (param_3 == (int *)0x0)) {
    iVar3 = -0x7ffbffff;
  }
  else {
    if (*param_3 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_c);
      if ((iVar3 != 0) || (iVar3 = (**(code **)(*local_c + 0xc))(local_c,param_3), iVar3 != 0))
      goto LAB_1000c6e6;
      local_5 = '\x01';
    }
    iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,param_2,4,s_SoundHeader_iOffset_100194c4);
    if (((((((iVar3 == 0) &&
            (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                               ((int *)*param_3,3,param_2 + 4,4,s_SoundHeader_iSize_10019154),
            iVar3 == 0)) &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 8,4,s_SoundHeader_iPlaybackStart_100194a8
                              ), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0xc,4,
                               s_SoundHeader_iPlaybackStartFrame_10019488), iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x10,4,s_SoundHeader_iLoopStart_10019470)
           , iVar3 == 0)))) &&
         ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                             ((int *)*param_3,3,param_2 + 0x14,4,
                              s_SoundHeader_iLoopStartFrame_10019454), iVar3 == 0 &&
          ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x18,4,s_SoundHeader_iLoopEnd_1001943c),
           iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x1c,4,
                               s_SoundHeader_iLoopEndFrame_10019420), iVar3 == 0)))))) &&
        (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                           ((int *)*param_3,3,param_2 + 0x20,4,s_SoundHeader_iPlaybackEnd_10019404),
        iVar3 == 0)) &&
       (((((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x24,4,
                               s_SoundHeader_iPlaybackEndFrame_100193e4), iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x28,4,s_SoundHeader_iNumFrames_100193cc)
           , iVar3 == 0)) &&
          (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                             ((int *)*param_3,3,param_2 + 0x2c,4,s_SoundHeader_iFrameRate_10019168),
          iVar3 == 0)) &&
         (((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x30,4,s_SoundHeader_iByteRate_100193b4),
           iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x44,4,
                               s_SoundHeader_iBitsPerSample_10019398), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x48,4,
                               s_SoundHeader_iBytesPerSample_1001937c), iVar3 == 0 &&
           ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                               ((int *)*param_3,3,param_2 + 0x4c,4,
                                s_SoundHeader_iNumChannels_10019138), iVar3 == 0 &&
            (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                               ((int *)*param_3,3,param_2 + 0x50,4,
                                s_SoundHeader_iBytesPerFrame_10019360), iVar3 == 0)))))))) &&
        ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                            ((int *)*param_3,7,param_2 + 0x34,0x10,
                             s_SoundHeader_iCompressionType_10019340), iVar3 == 0 &&
         (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                            ((int *)*param_3,7,param_2 + 0x54,0x10,s_SoundHeader_SampleType_10019120
                            ), iVar3 == 0)))))) goto LAB_1000c6fa;
  }
LAB_1000c6e6:
  iVar2 = iVar3;
  if (local_5 != '\0') {
    (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
    *param_3 = 0;
  }
LAB_1000c6fa:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}


