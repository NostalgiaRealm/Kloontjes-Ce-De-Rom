
/* ==== FUN_10003d00 @ 10003d00 ==== 
 * signature: undefined4 __stdcall FUN_10003d00(int * param_1, uint * param_2, int param_3, HPSTR param_4)
 * body: 10003d00-10003e12
 */

undefined4 FUN_10003d00(int *param_1,uint *param_2,int param_3,HPSTR param_4)

{
  int *piVar1;
  BOOL BVar2;
  uint uVar3;
  DWORD nNumberOfBytesToRead;
  HPSTR pcVar4;
  uint local_4;
  
  piVar1 = (int *)*param_1;
  local_4 = *param_2;
  if (piVar1 == (int *)0x0) {
    mmioSeek((HMMIO)param_1[3],(uint)*(ushort *)(param_1[4] + 2) * param_1[5] * param_3 + param_1[6]
             ,0);
    uVar3 = mmioRead((HMMIO)param_1[3],param_4,
                     (uint)*(ushort *)(param_1[4] + 2) * *param_2 * param_1[5]);
    if (uVar3 == 0xffffffff) {
      return 0x80040014;
    }
    if (param_1[5] == 1) {
      thunk_FUN_10003bf0((int)param_4,uVar3 / 1);
    }
    *param_2 = uVar3 / ((uint)*(ushort *)(param_1[4] + 2) * param_1[5]);
  }
  else {
    nNumberOfBytesToRead = piVar1[1] * *piVar1 * local_4;
    BVar2 = ReadFile((HANDLE)piVar1[6],param_4,nNumberOfBytesToRead,&local_4,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      return 0x80040014;
    }
    if (nNumberOfBytesToRead - local_4 != 0 && (int)local_4 <= (int)nNumberOfBytesToRead) {
      pcVar4 = param_4 + (int)local_4 / (((int *)*param_1)[1] * *(int *)*param_1);
      for (uVar3 = nNumberOfBytesToRead - local_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = nNumberOfBytesToRead - local_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return 0;
}


