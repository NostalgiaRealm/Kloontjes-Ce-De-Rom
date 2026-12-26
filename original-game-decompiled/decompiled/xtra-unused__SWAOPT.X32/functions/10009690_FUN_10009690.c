
/* ==== FUN_10009690 @ 10009690 ==== 
 * signature: undefined1 __stdcall FUN_10009690(char * param_1, undefined4 param_2, char * param_3, uint param_4)
 * body: 10009690-1000982f;1000983d-10009866
 */

undefined1 FUN_10009690(char *param_1,undefined4 param_2,char *param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  HRSRC hResInfo;
  undefined4 *puVar3;
  HGLOBAL hResData;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  HMODULE hModule;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2b0 [392];
  undefined4 *local_128;
  byte local_124;
  char local_123 [259];
  HMODULE local_20;
  undefined4 *local_18;
  undefined4 **local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000986f;
  *unaff_FS_OFFSET = &uStack_10;
  if ((param_4 != 0) && (param_3 != (char *)0x0)) {
    pcVar4 = param_3;
    for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = param_4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    if (param_1 == (char *)0x0) {
      FUN_100049c0(local_2b0,(char *)0x0,s____source_MsgMap_cpp_10018360,0x49,0x80040001);
      __CxxThrowException_8(local_2b0,&DAT_10016dc0);
    }
    uVar5 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (~uVar5 - 1 < 0xfa) {
      local_14 = &local_128;
      local_128 = (undefined4 *)0x0;
      local_8 = 0;
      FUN_1000ab50((undefined4 *)(local_123 + 0xff));
      local_8._0_1_ = 1;
      _sprintf(local_123,&DAT_10018358,param_1,param_2);
      iVar6 = -1;
      pcVar4 = local_123;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_124 = ~(byte)iVar6 - 1;
      local_123[local_124] = '\0';
      hResInfo = FindResourceA(local_20,local_123,(LPCSTR)0x100);
      hModule = local_20;
      if (hResInfo == (HRSRC)0x0) {
        local_18 = (undefined4 *)FUN_10005790(0x14);
        local_8._0_1_ = 2;
        puVar3 = (undefined4 *)0x0;
        if (local_18 != (undefined4 *)0x0) {
          puVar3 = FUN_1000ac80(local_18);
        }
        local_8._0_1_ = 1;
        hModule = (HMODULE)puVar3[1];
        local_128 = puVar3;
        hResInfo = FindResourceA(hModule,local_123,(LPCSTR)0x100);
        if ((hResInfo == (HRSRC)0x0) || (hResInfo == (HRSRC)0x0)) {
          _strncpy(param_3,PTR_s____Error__Can_t_find_string____10018354,param_4);
          goto LAB_10009850;
        }
      }
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
LAB_10009850:
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_10009867();
        local_8 = 0xffffffff;
        FUN_10009879();
        uVar2 = FUN_10009881();
        return uVar2;
      }
      pcVar4 = LockResource(hResData);
      _strncpy(param_3,pcVar4,param_4);
      FreeResource(hResData);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10009867();
      local_8 = 0xffffffff;
      FUN_10009879();
      uVar2 = 1;
      goto LAB_10009883;
    }
  }
  uVar2 = 0;
LAB_10009883:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}


