
/* ==== FUN_10023203 @ 10023203 ==== 
 * signature: char * __cdecl FUN_10023203(int param_1, char * param_2, uint param_3)
 * body: 10023203-100232f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl FUN_10023203(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  DWORD DVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  CHAR local_110 [260];
  LPSTR local_c;
  char local_8 [4];
  
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_110);
  }
  else {
    uVar2 = FUN_10023332((char)param_1);
    if (uVar2 == 0) {
      _DAT_1008cd0c = 0xd;
      _DAT_1008cd10 = 0xf;
      return (char *)0x0;
    }
    local_8[0] = (char)param_1 + '@';
    local_8[1] = 0x3a;
    local_8[2] = 0x2e;
    local_8[3] = 0;
    DVar3 = GetFullPathNameA(local_8,0x104,local_110,&local_c);
  }
  if ((DVar3 != 0) && (uVar2 = DVar3 + 1, uVar2 < 0x105)) {
    if (param_2 == (char *)0x0) {
      if ((int)uVar2 <= (int)param_3) {
        uVar2 = param_3;
      }
      param_2 = (char *)FUN_10024c00(uVar2);
      if (param_2 != (char *)0x0) {
LAB_100232c4:
        uVar2 = 0xffffffff;
        pcVar5 = local_110;
        do {
          pcVar6 = pcVar5;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar6 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar6;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar5 = pcVar6 + -uVar2;
        pcVar6 = param_2;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar6 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        return param_2;
      }
      _DAT_1008cd0c = 0xc;
    }
    else {
      if ((int)uVar2 <= (int)param_3) goto LAB_100232c4;
      _DAT_1008cd0c = 0x22;
    }
  }
  return (char *)0x0;
}


