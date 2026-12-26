
/* ==== FUN_0043d1b7 @ 0043d1b7 ==== 
 * signature: int __stdcall FUN_0043d1b7(void)
 * body: 0043d1b7-0043d477
 */

int FUN_0043d1b7(void)

{
  ushort *puVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined3 extraout_var;
  UINT uMode;
  HMODULE pHVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBP;
  ushort uVar9;
  undefined4 local_12c [2];
  CHAR local_124 [276];
  int local_10;
  undefined2 local_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_10 = 0;
  if (DAT_00532760 == (int *)0x0) {
    DAT_00532760 = (int *)FUN_0050382e(0xb66,2);
  }
  else {
    _memset(DAT_00532760,0,0xb66);
  }
  *(undefined2 *)(DAT_00532760 + 1) = 0;
  FUN_0043d03e((undefined2 *)local_12c);
  bVar2 = FUN_0043e84d();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_0043d62c();
  }
  local_8 = 1;
  uStack_6 = 0;
  uMode = SetErrorMode(0x8001);
  pHVar6 = LoadLibraryA(local_124);
  *(HMODULE *)((int)DAT_00532760 + 0xa26) = pHVar6;
  SetErrorMode(uMode);
  if (*(int *)((int)DAT_00532760 + 0xa26) == 0) {
    *(int *)((int)DAT_00532760 + 0xa26) = 0;
    local_8 = 0;
    uStack_6 = 0;
  }
  else {
    FUN_0043d745();
    iVar8 = (*DAT_00532710)();
    iVar7 = FUN_0051cc01();
    if (iVar8 == iVar7) {
      sVar3 = (*DAT_00532780)();
      sVar4 = FUN_0051cbfc();
      if (sVar3 < sVar4) goto LAB_0043d37d;
      sVar3 = (*DAT_00532780)();
      if (199 < sVar3) goto LAB_0043d37d;
    }
  }
  while( true ) {
    (*DAT_00532754)(DAT_005373f8);
    FUN_004ea872(1);
    iVar8 = (*DAT_0053271c)();
    *DAT_00532760 = iVar8;
    if (*DAT_00532760 != 0) break;
LAB_0043d37d:
    if (*(HMODULE *)((int)DAT_00532760 + 0xa26) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)((int)DAT_00532760 + 0xa26));
      *(undefined4 *)((int)DAT_00532760 + 0xa26) = 0;
    }
    if (CONCAT22(uStack_6,local_8) == 0) {
      FUN_0043d513();
      *(undefined2 *)(DAT_00532760 + 1) = 0;
      FUN_0043d022((int)DAT_00532760,local_12c);
      goto LAB_0043d3d6;
    }
    local_8 = 0;
    uStack_6 = 0;
    FUN_0043d62c();
  }
  (*DAT_00532724)(*DAT_00532760,1);
  FUN_0043d022((int)DAT_00532760,local_12c);
  uVar5 = (*DAT_00532740)(*DAT_00532760);
  uStack_6 = 0;
  *(undefined2 *)(DAT_00532760 + 1) = uVar5;
  if ((short)DAT_00532760[1] != 0) {
    do {
      puVar1 = (ushort *)((uint)uStack_6 * 0x124 + 6 + (int)DAT_00532760);
      *puVar1 = uStack_6;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[0x1e] = 0;
      puVar1[0x1f] = 0;
      puVar1[0x88] = 0;
      puVar1[0x89] = 0;
      puVar1[0x8a] = 0;
      puVar1[0x8b] = 0;
      (*DAT_00532778)(*DAT_00532760,CONCAT22(uStack_4,uStack_6),0xff00ff00);
      uStack_6 = uStack_6 + 1;
    } while (uStack_6 < *(ushort *)(DAT_00532760 + 1));
  }
LAB_0043d3d6:
  uVar9 = 0;
  *(undefined2 *)((int)DAT_00532760 + 0xb5a) = 0xffff;
  *(undefined4 *)((int)DAT_00532760 + 0xa2a) = 0;
  *(undefined4 *)((int)DAT_00532760 + 0xa2e) = 0;
  if ((*(short *)((int)DAT_00532760 + 0xa3e) != 0) && ((short)DAT_00532760[1] != 0)) {
    do {
      iVar8 = FUN_0043dbb5(0,uVar9);
      if (iVar8 == 0) goto LAB_0043d465;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(DAT_00532760 + 1));
  }
  DAT_00532760[0x28d] = (int)FUN_0043c699;
  if ((DAT_00532760[0x28d] != 0) &&
     (*(code **)((int)DAT_00532760 + 0xa3a) = FUN_0043ca7b, *(int *)((int)DAT_00532760 + 0xa3a) != 0
     )) {
    local_10 = 1;
  }
LAB_0043d465:
  if (local_10 == 0) {
    FUN_0043d478();
  }
  return local_10;
}


