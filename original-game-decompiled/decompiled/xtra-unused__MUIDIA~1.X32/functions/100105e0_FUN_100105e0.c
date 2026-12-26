
/* ==== FUN_100105e0 @ 100105e0 ==== 
 * signature: undefined __fastcall FUN_100105e0(int param_1)
 * body: 100105e0-1001071e
 */

void __fastcall FUN_100105e0(int param_1)

{
  char cVar1;
  undefined *puVar2;
  BOOL BVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2ac [396];
  int local_120 [66];
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001071f;
  *unaff_FS_OFFSET = &local_10;
  if (*(HGLOBAL *)(param_1 + 4) != (HGLOBAL)0x0) {
    GlobalUnlock(*(HGLOBAL *)(param_1 + 4));
    BVar3 = SetPropA(*(HWND *)(param_1 + 8),s_BitmapInfoProp_1002b054,*(HANDLE *)(param_1 + 4));
    puVar2 = PTR_s_BitmapInfoHelper_1002aff8;
    if (BVar3 == 0) {
      local_14 = (char *)0x0;
      local_18 = &PTR_FUN_10020868;
      FUN_10003150(local_120,DAT_1002b19c);
      pcVar4 = (char *)(**(code **)(local_120[0] + 4))(puVar2,2);
      uVar5 = 0xffffffff;
      pcVar8 = pcVar4;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 + 1;
      local_14 = (char *)FUN_10013c20(uVar5);
      pcVar8 = local_14;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = '\0';
        pcVar8 = pcVar8 + 1;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar8 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar8 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar8;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar8 + -uVar6;
      pcVar8 = local_14 + 1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar8 = pcVar8 + 1;
      }
      if (uVar5 < 0x100) {
        *local_14 = (char)uVar5 + -2;
      }
      else {
        *local_14 = -1;
      }
      local_8 = 0;
      FUN_10018090(local_2ac,local_14 + 1,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_2ac,&DAT_10023780);
      local_8 = 0xffffffff;
      FUN_10010729();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


