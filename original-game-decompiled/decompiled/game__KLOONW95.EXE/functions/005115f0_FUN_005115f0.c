
/* ==== FUN_005115f0 @ 005115f0 ==== 
 * signature: int __stdcall FUN_005115f0(void)
 * body: 005115f0-00511756
 */

int FUN_005115f0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_00510060();
  iVar7 = 0;
  if ((DAT_00538560 <= in_stack_00001008) ||
     ((*(byte *)(*(int *)((int)&DAT_00538460 + ((int)(in_stack_00001008 & 0xffffffe7) >> 3)) + 4 +
                (in_stack_00001008 & 0x1f) * 8) & 1) == 0)) {
    DAT_0052bb40 = 9;
    return -1;
  }
  DVar1 = FUN_00511200(in_stack_00001008,0,1);
  if ((DVar1 == 0xffffffff) || (DVar2 = FUN_00511200(in_stack_00001008,0,2), DVar2 == 0xffffffff)) {
    return -1;
  }
  uVar8 = in_stack_0000100c - DVar2;
  if ((int)uVar8 < 1) {
    if ((int)uVar8 < 0) {
      FUN_00511200(in_stack_00001008,in_stack_0000100c,0);
      hFile = (HANDLE)__get_osfhandle(in_stack_00001008);
      BVar5 = SetEndOfFile(hFile);
      iVar7 = -(uint)(BVar5 == 0);
      if (iVar7 == -1) {
        DAT_0052bb40 = 0xd;
        DAT_0052bb44 = GetLastError();
      }
    }
  }
  else {
    puVar9 = (undefined4 *)register0x00000010;
    for (iVar6 = 0x400; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
    }
    iVar6 = __setmode(in_stack_00001008,0x8000);
    do {
      uVar3 = 0x1000;
      if ((int)uVar8 < 0x1000) {
        uVar3 = uVar8;
      }
      iVar4 = FUN_005112c0(in_stack_00001008,&stack0x00000004,uVar3);
      if (iVar4 == -1) {
        if (DAT_0052bb44 == 5) {
          DAT_0052bb40 = 0xd;
        }
        iVar7 = -1;
        break;
      }
      uVar8 = uVar8 - iVar4;
    } while (0 < (int)uVar8);
    __setmode(in_stack_00001008,iVar6);
  }
  FUN_00511200(in_stack_00001008,DVar1,0);
  return iVar7;
}


