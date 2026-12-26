
/* ==== FUN_004ac2c0 @ 004ac2c0 ==== 
 * signature: int __stdcall FUN_004ac2c0(int * param_1, int param_2, undefined4 * param_3, int param_4, char * param_5)
 * body: 004ac2c0-004ac58b
 */

int FUN_004ac2c0(int *param_1,int param_2,undefined4 *param_3,int param_4,char *param_5)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&local_c,&local_8,param_5);
  if (iVar1 == 0) {
    if (local_c == param_2) {
      if (param_4 < local_8) {
        iVar1 = -0x7ffbffd3;
      }
      else {
        piVar2 = param_1 + 3;
        if (*piVar2 == 0) {
          iVar1 = -0x7ffbed1a;
        }
        else {
          iVar1 = _strcmp(param_5,s_MIOKey_StreamFlags_00529d70);
          if (iVar1 != 0) {
            iVar1 = _strcmp(param_5,s_MIOKey_StreamAccessMode_00529d58);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_StreamBufferSize_00529d40);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_StreamDataRate_00529d28);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_StreamEnd_00529d14);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_StreamCurrentLength_00529cf8);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_StreamPosition_00529ce0);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_StreamPositionType_00529cc4);
            if (iVar1 == 0) {
              return -0x7fffbfff;
            }
            iVar1 = _strcmp(param_5,s_MIOKey_FileFlags_00529cb0);
            if (iVar1 != 0) {
              iVar1 = _strcmp(param_5,s_MIOKey_FileAccessPerm_00529c98);
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*(int *)*piVar2 + 0x28))((int *)*piVar2,*param_3);
                return iVar1;
              }
              iVar1 = _strcmp(param_5,s_MIOKey_FileLength_00529c84);
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,*param_3);
                return iVar1;
              }
              iVar1 = _strcmp(param_5,s_MIOKey_FileType_00529c74);
              if (iVar1 == 0) {
                iVar1 = FUN_004abe19(*piVar2,param_3);
                return iVar1;
              }
              iVar1 = _strcmp(param_5,s_MIOKey_FileEncoding_00529c60);
              if (iVar1 == 0) {
                return -0x7ffbed2d;
              }
              iVar1 = _strcmp(param_5,s_MIOKey_FileCreator_00529c4c);
              if (iVar1 == 0) {
                return -0x7ffbed2d;
              }
              iVar1 = _strcmp(param_5,s_MIOKey_FileCreateDate_00529c34);
              if (iVar1 != 0) {
                iVar1 = _strcmp(param_5,s_MIOKey_FileModifyDate_00529c1c);
                if (iVar1 == 0) {
                  iVar1 = (**(code **)(*(int *)*piVar2 + 0x30))((int *)*piVar2,0,param_3,0);
                  return iVar1;
                }
                iVar1 = _strcmp(param_5,s_MIOKey_FileAccessDate_00529c04);
                if (iVar1 == 0) {
                  iVar1 = (**(code **)(*(int *)*piVar2 + 0x30))((int *)*piVar2,0,0,param_3);
                  return iVar1;
                }
                iVar1 = _strcmp(param_5,s_MIOKey_FileCachePriority_00529be8);
                if (iVar1 == 0) {
                  return -0x7ffbed2d;
                }
                iVar1 = _strcmp(param_5,s_MIOKey_VolumeFlags_00529bd4);
                if ((((iVar1 != 0) &&
                     (iVar1 = _strcmp(param_5,s_MIOKey_VolumeBlockSize_00529bbc), iVar1 != 0)) &&
                    (iVar1 = _strcmp(param_5,s_MIOKey_VolumeSectorSize_00529ba4), iVar1 != 0)) &&
                   (iVar1 = _strcmp(param_5,s_MIOKey_VolumeFreeSpace_00529b8c), iVar1 != 0)) {
                  return 0;
                }
              }
            }
          }
          iVar1 = -0x7ffbffd4;
        }
      }
    }
    else {
      iVar1 = -0x7ffbffd5;
    }
  }
  return iVar1;
}


