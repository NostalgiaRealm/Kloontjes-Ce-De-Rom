
/* ==== FUN_0041fb9f @ 0041fb9f ==== 
 * signature: undefined1 __stdcall FUN_0041fb9f(undefined4 param_1)
 * body: 0041fb9f-0041fc93
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0041fb9f(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 unaff_EBP;
  undefined4 local_18 [4];
  undefined1 local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  if ((*(char *)(DAT_0052d490 + 0x51) != '\0') &&
     (cVar1 = FUN_004581af(0x1e,local_18), cVar1 != '\0')) {
    return 0;
  }
  uVar5 = 1;
  uVar2 = FUN_004bed00(0);
  _local_5 = CONCAT31(uStack_4,uVar2);
  iVar3 = FUN_0041708d(param_1);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0xe) != '\0')) {
    cVar1 = FUN_0041f786(param_1);
    if (cVar1 == '\0') {
      DAT_0052e600 = 0;
      uVar5 = 0;
    }
    else {
      if ((*(byte *)(iVar3 + 0xd) & 8) != 0) {
        iVar4 = FUN_00417704(param_1,0x18,0,0);
        _DAT_0052d11c = _DAT_0052d11c + iVar4;
      }
      iVar4 = FUN_004171cf(iVar3,1);
      if ((iVar4 != 0) && ((*(byte *)(iVar3 + 0xf) & 0x20) != 0)) {
        iVar4 = FUN_00401000(param_1,*(short *)(iVar3 + 0x1c) < 0,'\0');
        if (iVar4 == 0) {
          if (1 < (int)*(short *)(iVar3 + 0x24) - (int)*(short *)(iVar3 + 0x20)) {
            uVar5 = 0;
            FUN_00434e2c((byte *)(iVar3 + 0xf),2,'\0');
          }
        }
        else {
          iVar3 = FUN_00503542(iVar4);
          _DAT_0052d11c = _DAT_0052d11c + iVar3;
          FUN_004a7d82(iVar4);
        }
      }
    }
  }
  FUN_004bed00((char)_local_5);
  return uVar5;
}


