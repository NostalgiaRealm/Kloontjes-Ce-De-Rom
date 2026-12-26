
/* ==== thunk_FUN_10007ee0 @ 100015b9 ==== 
 * signature: char * __stdcall thunk_FUN_10007ee0(int param_1, char * param_2)
 * body: 100015b9-100015bd
 * thunk to: FUN_10007ee0
 */

char * thunk_FUN_10007ee0(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_1f4 [500];
  
  pcVar3 = (char *)0x0;
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = __strcmpi(param_2,s_MIOKey_FileLength_1001aa90);
  if (iVar2 == 0) {
    pcVar3 = s_MIOKey_FileLength_1001aa90;
  }
  else {
    iVar2 = __strcmpi(param_2,s_MIOKey_FileType_1001aafc);
    if (iVar2 == 0) {
      pcVar3 = s_MIOKey_FileType_1001aafc;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,auStack_1f4,500);
      if (iVar2 != 0) {
        pcVar3 = FUN_10007ca0(param_1,param_2);
      }
    }
  }
  return pcVar3;
}


