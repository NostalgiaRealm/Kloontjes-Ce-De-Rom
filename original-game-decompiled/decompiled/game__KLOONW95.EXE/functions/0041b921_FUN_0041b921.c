
/* ==== FUN_0041b921 @ 0041b921 ==== 
 * signature: short __stdcall FUN_0041b921(undefined4 param_1)
 * body: 0041b921-0041bb9b
 */

short FUN_0041b921(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  size_t sVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short unaff_SI;
  byte local_144;
  CHAR local_143 [263];
  int local_3c [10];
  int local_14;
  uint local_10;
  int *local_c;
  uint *local_8;
  
  piVar4 = (int *)FUN_0041701e(param_1);
  local_8 = (uint *)0x0;
  local_c = (int *)0x0;
  cVar1 = FUN_00414b16(piVar4);
  if (cVar1 != '\0') {
    return unaff_SI;
  }
  sVar5 = FUN_00415007(piVar4,0x10,&local_144,0x104);
  if (sVar5 == 0) {
    return unaff_SI;
  }
  sVar2 = FUN_0046b868(local_143,s_kMoaCfFormat_SWA_00527640);
  if (sVar2 == 0) {
    return unaff_SI;
  }
  puVar6 = FUN_004e90a9(param_1,0x52762c,(undefined2 *)0x0);
  if (puVar6 == (uint *)0x0) {
    return unaff_SI;
  }
  uVar7 = FUN_0041426c((short)param_1);
  FUN_00421a81(local_3c,uVar7);
  iVar8 = FUN_004af96b(param_1,(int *)&local_c,(int *)0x0,(undefined4 *)0x0);
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = FUN_004afbaf(param_1,(int *)&local_c,(int *)0x0);
  }
  if ((iVar9 != 0) ||
     (iVar9 = FUN_004b09fd((int)local_c,(undefined4 *)0x0,(undefined4 *)0x0,&local_8,
                           (undefined1 *)0x0), iVar9 != 0)) goto LAB_0041bb67;
  if (local_8 != (uint *)0x0) {
    local_10 = FUN_005038a0(local_8);
    iVar9 = FUN_00421c0c(local_3c,0x63757074,piVar4[1]);
    if ((iVar9 == -1) || (uVar10 = FUN_00421c6d(local_3c,iVar9,local_10), (short)uVar10 != 0))
    goto LAB_0041bb67;
    if (piVar4[7] != 0) {
      FUN_0040a606(0,0x63757074,piVar4[1],local_10,(byte *)*local_8);
    }
    FUN_005038de(local_8);
    sVar2 = FUN_00421cfa(local_3c,(undefined1 *)*local_8,local_10);
    FUN_00503904(local_8);
    sVar3 = FUN_00421d8b(local_3c);
    if ((sVar3 != 0) || (sVar2 != 0)) goto LAB_0041bb67;
  }
  local_14 = FUN_00421c0c(local_3c,0x736e6420,piVar4[1]);
  if (local_14 != -1) {
    local_10 = FUN_005038a0(puVar6);
    uVar10 = FUN_00421c6d(local_3c,local_14,local_10);
    if ((short)uVar10 == 0) {
      FUN_005038de(puVar6);
      sVar2 = FUN_00421cfa(local_3c,(undefined1 *)*puVar6,local_10);
      FUN_00503904(puVar6);
      sVar3 = FUN_00421d8b(local_3c);
      if ((sVar3 == 0) && (sVar2 == 0)) {
        FUN_004b8a59(s_kMoaCfFormat_snd_0052762c,&local_144,0x104);
        if (local_144 == 0xff) {
          sVar5 = _strlen(local_143);
        }
        else {
          sVar5 = (size_t)local_144;
        }
        FUN_00415053(piVar4,0x10,&local_144,sVar5 + 2);
      }
    }
  }
LAB_0041bb67:
  if (puVar6 != (uint *)0x0) {
    FUN_00502f5f(puVar6);
  }
  if (local_8 != (uint *)0x0) {
    FUN_00502f5f(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return unaff_SI;
}


