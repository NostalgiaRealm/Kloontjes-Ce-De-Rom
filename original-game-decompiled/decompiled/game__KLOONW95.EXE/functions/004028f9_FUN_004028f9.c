
/* ==== FUN_004028f9 @ 004028f9 ==== 
 * signature: undefined __stdcall FUN_004028f9(int param_1)
 * body: 004028f9-00402987
 */

void FUN_004028f9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  bool bVar6;
  
  uVar5 = 6;
  do {
    iVar1 = (short)uVar5 * 0x14 + param_1;
    piVar4 = (int *)0x0;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      piVar4 = *(int **)(iVar1 + 0x5522);
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = FUN_00402727(param_1,uVar5);
      if ((char)uVar2 != '\0') {
        uVar3 = FUN_00402c49(piVar4);
        if ((char)uVar3 != '\0') {
          if ((short)uVar5 < 0x80) {
            bVar6 = (*(uint *)(((short)(uVar5 & 0xffe7) >> 3) + 0x546a + param_1) &
                    1 << ((byte)uVar5 & 0x1f)) != 0;
          }
          else {
            bVar6 = false;
          }
          FUN_00403576(piVar4,!bVar6);
        }
      }
    }
    uVar5 = uVar5 + 1;
  } while ((short)uVar5 < 0x7e);
  return;
}


