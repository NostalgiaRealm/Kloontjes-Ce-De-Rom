
/* ==== FUN_10003170 @ 10003170 ==== 
 * signature: undefined1 __stdcall FUN_10003170(char * param_1, undefined4 param_2, char * param_3, uint param_4)
 * body: 10003170-10003315;10003323-1000334c
 */

undefined1 FUN_10003170(char *param_1,undefined4 param_2,char *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  HRSRC hResInfo;
  undefined4 *puVar4;
  HGLOBAL hResData;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  HMODULE hModule;
  byte *pbVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2b0 [392];
  undefined4 *local_128;
  byte local_124;
  byte local_123 [255];
  undefined4 local_24;
  HMODULE local_20;
  undefined4 *local_18;
  undefined4 **local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003355;
  *unaff_FS_OFFSET = &uStack_10;
  if ((param_4 != 0) && (param_3 != (char *)0x0)) {
    pcVar5 = param_3;
    for (uVar6 = param_4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      pcVar5 = pcVar5 + 4;
    }
    for (uVar6 = param_4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
    }
    if (param_1 == (char *)0x0) {
      FUN_10017860(local_2b0,(char *)0x0,(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_2b0,&DAT_10021e98);
    }
    uVar6 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (~uVar6 - 1 < 0xfa) {
      pbVar8 = &local_124;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar8 = pbVar8 + 4;
      }
      local_128 = (undefined4 *)0x0;
      local_8 = 0;
      local_14 = &local_128;
      FUN_10008a60(&local_24);
      local_8._0_1_ = 1;
      _sprintf((char *)local_123,&DAT_1002872c,param_1,param_2);
      iVar7 = -1;
      pbVar8 = local_123;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar2 != 0);
      local_124 = ~(byte)iVar7 - 1;
      local_123[local_124] = 0;
      hResInfo = FindResourceA(local_20,(LPCSTR)local_123,(LPCSTR)0x100);
      hModule = local_20;
      if (hResInfo == (HRSRC)0x0) {
        local_18 = (undefined4 *)FUN_10013c20(0x14);
        local_8._0_1_ = 2;
        puVar4 = (undefined4 *)0x0;
        if (local_18 != (undefined4 *)0x0) {
          puVar4 = FUN_10008b90(local_18);
        }
        local_8._0_1_ = 1;
        hModule = (HMODULE)puVar4[1];
        local_128 = puVar4;
        hResInfo = FindResourceA(hModule,(LPCSTR)local_123,(LPCSTR)0x100);
        if ((hResInfo == (HRSRC)0x0) || (hResInfo == (HRSRC)0x0)) {
          _strncpy(param_3,PTR_s____Error__Can_t_find_string____10028728,param_4);
          goto LAB_10003336;
        }
      }
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
LAB_10003336:
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_1000334d();
        local_8 = 0xffffffff;
        FUN_1000335f();
        uVar3 = FUN_10003367();
        return uVar3;
      }
      pcVar5 = LockResource(hResData);
      _strncpy(param_3,pcVar5,param_4);
      FreeResource(hResData);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_1000334d();
      local_8 = 0xffffffff;
      FUN_1000335f();
      uVar3 = 1;
      goto LAB_10003369;
    }
  }
  uVar3 = 0;
LAB_10003369:
  *unaff_FS_OFFSET = uStack_10;
  return uVar3;
}


