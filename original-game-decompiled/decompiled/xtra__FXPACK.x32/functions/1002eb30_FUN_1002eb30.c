
/* ==== FUN_1002eb30 @ 1002eb30 ==== 
 * signature: undefined4 __stdcall FUN_1002eb30(int * param_1, int param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 1002eb30-1002ebf3
 */

undefined4 FUN_1002eb30(int *param_1,int param_2,LPCSTR param_3,undefined4 *param_4)

{
  char cVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  HMODULE local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  FUN_1002ecc0(param_1,&local_c,&local_4);
  hResInfo = FindResourceA(local_c,param_3,s_MDESCRIBE_10043580);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(local_c,hResInfo);
    if (hResData != (HGLOBAL)0x0) {
      pcVar2 = LockResource(hResData);
      uVar4 = 0xffffffff;
      pcVar3 = pcVar2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = (char *)(**(code **)(**(int **)(param_2 + 0xc) + 0xc))
                                 (*(int **)(param_2 + 0xc),uVar4 + 2);
      if (pcVar3 == (char *)0x0) {
        local_8 = 0x80040002;
      }
      else {
        pcVar6 = pcVar3;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar6 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar6 = pcVar6 + 1;
        }
        pcVar3[uVar4] = '\0';
        *param_4 = pcVar3;
      }
      FreeResource(hResData);
    }
  }
  FUN_1002ece0(param_1,&local_4);
  return local_8;
}


