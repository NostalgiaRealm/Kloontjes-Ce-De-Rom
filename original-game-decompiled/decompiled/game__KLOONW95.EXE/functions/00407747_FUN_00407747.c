
/* ==== FUN_00407747 @ 00407747 ==== 
 * signature: undefined __stdcall FUN_00407747(int * param_1)
 * body: 00407747-00407982
 */

void FUN_00407747(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  byte local_5;
  undefined4 local_4;
  
  uVar1 = *(ushort *)((int)param_1 + 0x1a);
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    local_5 = 0;
    if (DAT_0052e5c3 != '\0') {
      FUN_00407180(param_1);
      if (*(char *)(iVar2 + 0x5f30) != '\0') {
        FUN_004dd7d4((short *)(iVar2 + (short)uVar1 * 8 + 0x1b48),(short *)(iVar2 + 0x510e),
                     (short *)(iVar2 + 0x5116));
      }
    }
    puVar3 = local_4;
    if ((0 < (short)uVar1) && ((short)uVar1 < 0x7e)) {
      if ((short)uVar1 < 0x80) {
        bVar8 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x546a + iVar2) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar8 = false;
      }
      if ((!bVar8) &&
         (puVar3 = *(undefined **)((short)uVar1 * 0x18 + 0xfac + iVar2), sVar7 = (short)puVar3,
         0 < sVar7)) {
        if ((sVar7 <= *(short *)(*(int *)*DAT_0052d490 + 8)) &&
           ((local_4._2_2_ = (short)((uint)puVar3 >> 0x10), 0 < local_4._2_2_ &&
            (local_4._2_2_ <=
             *(short *)(*(short *)(sVar7 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                       *DAT_0052a134))))) {
          local_4 = puVar3;
          iVar6 = FUN_0041708d(puVar3);
          puVar3 = local_4;
          if (iVar6 != 0) {
            cVar5 = FUN_004bdc0c((short)*(char *)(iVar6 + 0xe));
            puVar3 = local_4;
            if (cVar5 != '\0') {
              cVar5 = FUN_0041f744(local_4);
              puVar3 = local_4;
              if (((cVar5 != '\0') && (*(int **)(iVar6 + 0x10) != (int *)0x0)) &&
                 (*(int *)(**(int **)(iVar6 + 0x10) + 0x3e) != 0)) {
                FUN_004f9840(local_4);
                *(undefined1 *)(iVar2 + 0x5f12) = 1;
                FUN_004f9a4c(iVar2,uVar1);
                *(ushort *)(iVar2 + 0x5f0c) = uVar1;
                local_5 = 1;
                uVar4 = *(undefined4 *)(iVar2 + 0x1b4c + (short)uVar1 * 8);
                *(undefined4 *)(iVar2 + 0x5f04) = *(undefined4 *)(iVar2 + (short)uVar1 * 8 + 0x1b48)
                ;
                *(undefined4 *)(iVar2 + 0x5f08) = uVar4;
                FUN_004f9c36('\x01');
                puVar3 = local_4;
              }
            }
          }
        }
      }
    }
    local_4 = puVar3;
    if (DAT_0052e5c3 != '\0') {
      iVar6 = FUN_0041701e(*(undefined4 *)(iVar2 + 0x5f0e));
      FUN_004dc5bc(&local_4);
      FUN_004debdf(DAT_0053180e);
      if ((short)uVar1 < 0x80) {
        bVar8 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x545a + iVar2) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar8 = false;
      }
      if ((!bVar8) || ((iVar6 != 0 && ((*(byte *)(iVar6 + 0x31) & 2) != 0)))) {
        FUN_004f8061(*(short *)((int)DAT_0052d490 + 0xba),*(short *)(DAT_0052d490 + 0x2f));
      }
      FUN_004debdf(local_4);
    }
    param_1[7] = (uint)local_5;
  }
  return;
}


