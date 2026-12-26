
/* ==== FUN_10013436 @ 10013436 ==== 
 * signature: char * __cdecl FUN_10013436(int param_1, char * param_2, uint param_3)
 * body: 10013436-1001352c
 */

char * __cdecl FUN_10013436(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_110 [260];
  LPSTR local_c;
  char local_8 [4];
  
  if (param_1 == 0) {
    DVar4 = GetCurrentDirectoryA(0x104,local_110);
  }
  else {
    uVar2 = FUN_1001352d((char)param_1);
    if (uVar2 == 0) {
      pDVar3 = FUN_100135bb();
      *pDVar3 = 0xf;
      pDVar3 = FUN_100135b2();
      *pDVar3 = 0xd;
      return (char *)0x0;
    }
    local_8[0] = (char)param_1 + '@';
    local_8[1] = 0x3a;
    local_8[2] = 0x2e;
    local_8[3] = 0;
    DVar4 = GetFullPathNameA(local_8,0x104,local_110,&local_c);
  }
  if ((DVar4 != 0) && (uVar2 = DVar4 + 1, uVar2 < 0x105)) {
    if (param_2 == (char *)0x0) {
      if ((int)uVar2 <= (int)param_3) {
        uVar2 = param_3;
      }
      param_2 = (char *)FUN_100122ac(uVar2);
      if (param_2 != (char *)0x0) {
LAB_100134fb:
        uVar2 = 0xffffffff;
        pcVar6 = local_110;
        do {
          pcVar7 = pcVar6;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar6 = pcVar7 + -uVar2;
        pcVar7 = param_2;
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
        return param_2;
      }
      pDVar3 = FUN_100135b2();
      *pDVar3 = 0xc;
    }
    else {
      if ((int)uVar2 <= (int)param_3) goto LAB_100134fb;
      pDVar3 = FUN_100135b2();
      *pDVar3 = 0x22;
    }
  }
  return (char *)0x0;
}


