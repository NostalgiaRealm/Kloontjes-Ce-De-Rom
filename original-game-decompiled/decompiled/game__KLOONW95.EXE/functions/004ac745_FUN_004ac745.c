
/* ==== FUN_004ac745 @ 004ac745 ==== 
 * signature: undefined4 __stdcall FUN_004ac745(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, char * param_4)
 * body: 004ac745-004ac81c
 */

undefined4 FUN_004ac745(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = _strcmp(param_4,s_MIOKey_FileType_00529c74);
  if (iVar1 == 0) {
    *param_2 = 9;
    *param_3 = 3;
  }
  else {
    iVar1 = _strcmp(param_4,s_MIOKey_FileCreator_00529c4c);
    if (((iVar1 != 0) && (iVar1 = _strcmp(param_4,s_MIOKey_FileEncoding_00529c60), iVar1 != 0)) &&
       (iVar1 = _strcmp(param_4,s_MIOKey_FileCachePriority_00529be8), iVar1 != 0)) {
      iVar1 = _strcmp(param_4,s_MIOKey_FileCreateDate_00529c34);
      if (((iVar1 != 0) && (iVar1 = _strcmp(param_4,s_MIOKey_FileModifyDate_00529c1c), iVar1 != 0))
         && (iVar1 = _strcmp(param_4,s_MIOKey_FileAccessDate_00529c04), iVar1 != 0)) {
        *param_2 = 3;
        *param_3 = 4;
        return 0;
      }
      *param_2 = 5;
      *param_3 = 8;
      return 0;
    }
    uVar2 = 0x800412d3;
  }
  return uVar2;
}


