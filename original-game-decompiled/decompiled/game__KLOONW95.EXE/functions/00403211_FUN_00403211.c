
/* ==== FUN_00403211 @ 00403211 ==== 
 * signature: undefined __stdcall FUN_00403211(int param_1, ushort param_2)
 * body: 00403211-00403373
 */

void FUN_00403211(int param_1,ushort param_2)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar5 = (short)param_2 * 0x14 + param_1;
  piVar7 = (int *)0x0;
  if (*(char *)(iVar5 + 0x552d) == '\n') {
    piVar7 = *(int **)(iVar5 + 0x5522);
  }
  if (piVar7 != (int *)0x0) {
    iVar5 = FUN_0041701e(*(undefined4 *)(*piVar7 + 2));
    if (iVar5 != 0) {
      uVar6 = FUN_00402c49(piVar7);
      if ((char)uVar6 == '\0') {
        cVar3 = '\0';
        if ((short)param_2 < 0x80) {
          cVar3 = '\x01' - ((*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x546a + param_1) &
                            1 << ((byte)param_2 & 0x1f)) == 0);
        }
        if (cVar3 == '\0') {
          uVar1 = *(undefined1 *)(*piVar7 + 0xd);
          *(undefined1 *)(*piVar7 + 0xd) = 1;
          FUN_00403576(piVar7,1);
          *(undefined1 *)(*piVar7 + 0xd) = uVar1;
        }
        else {
          FUN_00403576(piVar7,0);
          FUN_00402c09(piVar7,0);
        }
        FUN_00402c70(piVar7,1);
        FUN_00403420(piVar7,(char)((*(uint *)(iVar5 + 0x20) & 0x10) >> 4));
        iVar2 = *piVar7;
        if ((*(char *)(iVar2 + 9) == '\0') || (*(char *)(iVar2 + 10) == '\0')) {
          cVar3 = FUN_004285bf();
          if (cVar3 == '\0') {
            FUN_0040348a(piVar7,'\x01' - ((*(uint *)(iVar5 + 0x20) & 0x100) == 0));
          }
          else {
            uVar6 = FUN_004285d1();
            *(uint *)(*piVar7 + 0x16) = uVar6;
          }
        }
        else {
          *(undefined1 *)(iVar2 + 6) = 1;
          FUN_00403474(piVar7);
        }
      }
      FUN_00403374(piVar7);
      bVar4 = FUN_004033a9(piVar7);
      if (bVar4) {
        if ((*(byte *)(iVar5 + 0x20) & 0x10) == 0) {
          if ((*(char *)(*piVar7 + 9) == '\0') || (*(char *)(*piVar7 + 10) == '\0')) {
            FUN_004034ff(piVar7);
          }
        }
        else {
          uVar6 = FUN_004033d0(piVar7);
          if ((char)uVar6 == '\0') {
            *(undefined1 *)(*piVar7 + 8) = 1;
          }
        }
      }
    }
  }
  return;
}


