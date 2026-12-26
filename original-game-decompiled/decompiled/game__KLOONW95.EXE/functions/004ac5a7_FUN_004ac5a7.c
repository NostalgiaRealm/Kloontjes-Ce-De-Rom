
/* ==== FUN_004ac5a7 @ 004ac5a7 ==== 
 * signature: undefined4 __stdcall FUN_004ac5a7(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004ac5a7-004ac6ec
 */

undefined4
FUN_004ac5a7(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    *param_5 = (int)s_MIOKey_StreamFlags_00529d70;
    break;
  case 1:
    *param_5 = (int)s_MIOKey_StreamAccessMode_00529d58;
    break;
  case 2:
    *param_5 = (int)s_MIOKey_StreamBufferSize_00529d40;
    break;
  case 3:
    *param_5 = (int)s_MIOKey_StreamDataRate_00529d28;
    break;
  case 4:
    *param_5 = (int)s_MIOKey_StreamEnd_00529d14;
    break;
  case 5:
    *param_5 = (int)s_MIOKey_StreamCurrentLength_00529cf8;
    break;
  default:
    uVar1 = 0x8004002a;
    *param_5 = 0;
    break;
  case 7:
    *param_5 = (int)s_MIOKey_StreamPositionType_00529cc4;
    break;
  case 8:
    *param_5 = (int)s_MIOKey_FileFlags_00529cb0;
    break;
  case 9:
    *param_5 = (int)s_MIOKey_FileAccessPerm_00529c98;
    break;
  case 10:
    *param_5 = (int)s_MIOKey_FileLength_00529c84;
    break;
  case 0xb:
    *param_5 = (int)s_MIOKey_FileType_00529c74;
    break;
  case 0xc:
    *param_5 = (int)s_MIOKey_FileEncoding_00529c60;
    break;
  case 0xd:
    *param_5 = (int)s_MIOKey_FileCreator_00529c4c;
    break;
  case 0xe:
    *param_5 = (int)s_MIOKey_FileCreateDate_00529c34;
    break;
  case 0xf:
    *param_5 = (int)s_MIOKey_FileModifyDate_00529c1c;
    break;
  case 0x10:
    *param_5 = (int)s_MIOKey_FileAccessDate_00529c04;
    break;
  case 0x11:
    *param_5 = (int)s_MIOKey_FileCachePriority_00529be8;
    break;
  case 0x12:
    *param_5 = (int)s_MIOKey_VolumeFlags_00529bd4;
    break;
  case 0x13:
    *param_5 = (int)s_MIOKey_VolumeBlockSize_00529bbc;
    break;
  case 0x14:
    *param_5 = (int)s_MIOKey_VolumeSectorSize_00529ba4;
    break;
  case 0x15:
    *param_5 = (int)s_MIOKey_VolumeFreeSpace_00529b8c;
  }
  if (*param_5 != 0) {
    (**(code **)(*param_1 + 0x28))(param_1,param_3,param_4,*param_5);
  }
  return uVar1;
}


