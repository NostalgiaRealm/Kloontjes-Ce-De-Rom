
/* ==== FUN_10012fb0 @ 10012fb0 ==== 
 * signature: undefined4 * __thiscall FUN_10012fb0(void * this, HWND param_1, char param_2)
 * body: 10012fb0-100130eb;100130fe-10013163
 */

undefined4 * __thiscall FUN_10012fb0(void *this,HWND param_1,char param_2)

{
  char cVar1;
  undefined *puVar2;
  HANDLE pvVar3;
  char *pcVar4;
  HGLOBAL pvVar5;
  LPVOID pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_434 [396];
  int local_2a8 [66];
  undefined1 local_1a0 [388];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100130ec;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)this = 0;
  *(HWND *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  local_14 = this;
  pvVar3 = GetPropA(param_1,s_BitmapInfoProp_1002b054);
  local_14[1] = pvVar3;
  puVar2 = PTR_s_BitmapInfoHelper_1002aff8;
  if (pvVar3 == (HANDLE)0x0) {
    if (param_2 == '\0') {
      local_18 = (char *)0x0;
      local_1c = &PTR_FUN_10020868;
      FUN_10003150(local_2a8,DAT_1002b19c);
      pcVar4 = (char *)(**(code **)(local_2a8[0] + 4))(puVar2,1);
      uVar7 = 0xffffffff;
      pcVar10 = pcVar4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 + 1;
      local_18 = (char *)FUN_10013c20(uVar7);
      pcVar10 = local_18;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        pcVar10[0] = '\0';
        pcVar10[1] = '\0';
        pcVar10[2] = '\0';
        pcVar10[3] = '\0';
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = '\0';
        pcVar10 = pcVar10 + 1;
      }
      uVar8 = 0xffffffff;
      do {
        pcVar10 = pcVar4;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar4 = pcVar10 + -uVar8;
      pcVar10 = local_18 + 1;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      if (uVar7 < 0x100) {
        *local_18 = (char)uVar7 + -2;
      }
      else {
        *local_18 = -1;
      }
      local_8 = 0;
      FUN_10017860(local_434,local_18 + 1,(char *)0x0,0,0x80040001);
      __CxxThrowException_8(local_434,&DAT_10021e98);
      local_8 = 0xffffffff;
      FUN_100130f6();
    }
    else {
      pvVar5 = GlobalAlloc(0x42,0x10);
      local_14[1] = pvVar5;
      if (pvVar5 == (HGLOBAL)0x0) {
        FUN_10017f30(local_1a0,(char *)0x0,(char *)0x0,0,0x80040002);
        __CxxThrowException_8(local_1a0,&DAT_10022248);
      }
    }
  }
  pvVar6 = GlobalLock((HGLOBAL)local_14[1]);
  *local_14 = pvVar6;
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


