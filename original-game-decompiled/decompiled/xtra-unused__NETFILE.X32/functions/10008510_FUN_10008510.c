
/* ==== FUN_10008510 @ 10008510 ==== 
 * signature: char __stdcall FUN_10008510(char * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10008510-10008672
 */

char FUN_10008510(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)0x0;
  uVar3 = 0xffffffff;
  if (param_1 == s_MIOKey_StreamAccessMode_1001ab30) {
    pcVar2 = s_MIOKey_StreamAccessMode_1001ab30;
    uVar3 = 1;
  }
  else if (param_1 == s_MIOKey_StreamEnd_1001ab48) {
    pcVar2 = s_MIOKey_StreamEnd_1001ab48;
    uVar3 = 4;
  }
  else if (param_1 == s_MIOKey_StreamPosition_1001ab60) {
    pcVar2 = s_MIOKey_StreamPosition_1001ab60;
    uVar3 = 6;
  }
  else if (param_1 == s_MIOKey_StreamCurrentLength_1001ab78) {
    pcVar2 = s_MIOKey_StreamCurrentLength_1001ab78;
    uVar3 = 5;
  }
  else if (param_1 == s_MIOKey_StreamPositionType_1001ab98) {
    pcVar2 = s_MIOKey_StreamPositionType_1001ab98;
    uVar3 = 7;
  }
  else {
    if (param_1 != s_MIOKey_FileLength_1001abb8) {
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamAccessMode_1001ab30);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamAccessMode_1001ab30;
        uVar3 = 1;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamEnd_1001ab48);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamEnd_1001ab48;
        uVar3 = 4;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamPosition_1001ab60);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamPosition_1001ab60;
        uVar3 = 6;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamCurrentLength_1001ab78);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamCurrentLength_1001ab78;
        uVar3 = 5;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_StreamPositionType_1001ab98);
      if (iVar1 == 0) {
        pcVar2 = s_MIOKey_StreamCurrentLength_1001ab78;
        uVar3 = 7;
        goto LAB_10008652;
      }
      iVar1 = __strcmpi(param_1,s_MIOKey_FileLength_1001abb8);
      if (iVar1 != 0) goto LAB_10008652;
    }
    pcVar2 = s_MIOKey_FileLength_1001abb8;
    uVar3 = 10;
  }
LAB_10008652:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pcVar2;
  }
  return '\x01' - (pcVar2 == (char *)0x0);
}


