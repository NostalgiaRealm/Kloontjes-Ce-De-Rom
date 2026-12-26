
/* ==== FUN_00438b3b @ 00438b3b ==== 
 * signature: undefined __stdcall FUN_00438b3b(int param_1, ushort param_2, char param_3)
 * body: 00438b3b-00438be3
 */

void FUN_00438b3b(int param_1,ushort param_2,char param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = *(undefined1 *)(DAT_0052d490 + 0x7ee);
  piVar1 = (int *)((short)param_2 * 0x14 + 0x552e + param_1);
  if (*piVar1 != 0) {
    if (param_3 != '\0') {
      iVar4 = FUN_004f3d3d();
      if (iVar4 == 0) {
        *(undefined1 *)(DAT_0052d490 + 0x7ee) = 1;
        FUN_004f45b9((int *)*piVar1,0x1c,param_2);
        *(undefined1 *)(DAT_0052d490 + 0x7ee) = uVar3;
      }
    }
    FUN_00491376((int *)*piVar1);
    *piVar1 = 0;
  }
  if (param_3 != '\0') {
    FUN_004396a4(param_1,param_2);
  }
  if ((short)param_2 < 0x80) {
    puVar2 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x54ea + param_1);
    *puVar2 = *puVar2 & ~(1 << ((byte)param_2 & 0x1f));
  }
  return;
}


