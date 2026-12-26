
/* ==== FUN_0048a377 @ 0048a377 ==== 
 * signature: undefined __stdcall FUN_0048a377(void)
 * body: 0048a377-0048a54c
 */

void FUN_0048a377(void)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte local_344 [264];
  int local_23c [70];
  byte local_124;
  char local_123 [263];
  undefined4 *local_1c;
  int local_18;
  uint *local_14;
  int local_10;
  uint local_c [2];
  
  FUN_00483075(1,1,(int *)&local_1c);
  local_18 = 2;
  bVar1 = FUN_0045df88(local_23c);
  if (bVar1) {
    FUN_00503ab3(local_344,0x109,0x39);
    FUN_004ba024(local_23c,(int)local_344);
    FUN_004821a8(local_1c,&local_124);
    FUN_004ec958((int)&local_124);
    FUN_004ba024(local_23c,(int)&local_124);
    uVar3 = FUN_004b9dbe(local_23c,&local_124,0x104);
    if ((char)uVar3 == '\0') {
      FUN_004816f0(0x13);
    }
    else {
      pcVar8 = local_123;
      while ((local_123[0] != '\0' && (*pcVar8 != '.'))) {
        pcVar8 = pcVar8 + 1;
        local_123[0] = *pcVar8;
      }
      if (*pcVar8 == '\0') {
        FUN_004b8992(&DAT_00529440,&local_124,0x104);
        FUN_004b9f92(local_23c);
        FUN_004ba024(local_23c,(int)&local_124);
      }
      else {
        iVar4 = FUN_004ec83b(pcVar8,&DAT_00529450);
        if ((iVar4 != 0) && (iVar4 = FUN_004ec83b(pcVar8,&DAT_00529448), iVar4 != 0)) {
          FUN_004816f0(0x67);
          goto LAB_0048a53e;
        }
      }
      FUN_004df492(local_23c,local_c);
      sVar2 = FUN_004df5cb(local_c[0]);
      if (sVar2 == 0) {
        sVar2 = FUN_004df52b(local_c[0],&local_10);
        if ((sVar2 == 0) && (puVar5 = (uint *)FUN_00502f4f(local_10 + 1,1), puVar5 != (uint *)0x0))
        {
          uVar6 = FUN_005038de(puVar5);
          uVar7 = FUN_004df312(local_c[0],uVar6,local_10);
          if ((short)uVar7 == 0) {
            *(undefined1 *)(local_10 + uVar6) = 0;
            FUN_00503904(puVar5);
            local_18 = 1;
            local_14 = puVar5;
          }
          else {
            FUN_00503904(puVar5);
            FUN_00502f5f(puVar5);
          }
        }
        FUN_004df670(local_c[0]);
      }
      FUN_004df28a(local_c[0]);
    }
  }
LAB_0048a53e:
  FUN_00482f0c(&local_18);
  return;
}


