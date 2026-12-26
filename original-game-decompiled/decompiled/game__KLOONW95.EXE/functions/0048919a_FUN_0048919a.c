
/* ==== FUN_0048919a @ 0048919a ==== 
 * signature: undefined __stdcall FUN_0048919a(void)
 * body: 0048919a-0048937a
 */

void FUN_0048919a(void)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  byte local_33c [264];
  int local_234 [70];
  byte local_11c;
  char local_11b [263];
  undefined4 *local_14;
  uint *local_10;
  uint local_c [2];
  
  if ((short)DAT_00534982 == 2) {
    FUN_00483075(1,1,(int *)&local_14);
    FUN_00483075(2,1,(int *)&local_10);
    bVar1 = FUN_0045dfc9(local_234);
    if (bVar1) {
      FUN_00503ab3(local_33c,0x109,0x39);
      FUN_004ba024(local_234,(int)local_33c);
      FUN_004df492(local_234,local_c);
      FUN_004df709(local_c[0]);
      FUN_004df28a(local_c[0]);
      FUN_004821a8(local_14,&local_11c);
      FUN_004ec958((int)&local_11c);
      FUN_004ba024(local_234,(int)&local_11c);
      uVar3 = FUN_004b9dbe(local_234,&local_11c,0x104);
      if ((char)uVar3 == '\0') {
        FUN_004816f0(0x13);
      }
      else {
        pcVar6 = local_11b;
        while ((local_11b[0] != '\0' && (*pcVar6 != '.'))) {
          pcVar6 = pcVar6 + 1;
          local_11b[0] = *pcVar6;
        }
        if (*pcVar6 == '\0') {
          FUN_004b8992(&DAT_00529440,&local_11c,0x104);
          FUN_004b9f92(local_234);
          FUN_004ba024(local_234,(int)&local_11c);
        }
        else {
          iVar4 = FUN_004ec83b(pcVar6,&DAT_00529450);
          if ((iVar4 != 0) && (iVar4 = FUN_004ec83b(pcVar6,&DAT_00529448), iVar4 != 0)) {
            FUN_004816f0(0x67);
            return;
          }
        }
        FUN_004df492(local_234,local_c);
        sVar7 = 0x7fff;
        pcVar6 = (char *)FUN_005038de(local_10);
        sVar5 = _strlen(pcVar6);
        if (sVar5 < 0x7fff) {
          sVar7 = _strlen(pcVar6);
        }
        if ((-1 < (int)sVar7) && (sVar2 = FUN_004df72d(local_c[0]), sVar2 == 0)) {
          FUN_004df33d(local_c[0],pcVar6,sVar7);
          FUN_004df670(local_c[0]);
        }
        FUN_00503904(local_10);
        FUN_004df28a(local_c[0]);
      }
    }
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


