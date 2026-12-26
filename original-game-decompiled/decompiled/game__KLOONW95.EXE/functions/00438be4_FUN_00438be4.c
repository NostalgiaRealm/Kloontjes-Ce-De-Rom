
/* ==== FUN_00438be4 @ 00438be4 ==== 
 * signature: undefined __stdcall FUN_00438be4(int param_1, short param_2)
 * body: 00438be4-00438cc8
 */

void FUN_00438be4(int param_1,short param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0x5f1a) != param_2) {
    uVar2 = 0;
    iVar3 = param_1 + 0x5522;
    do {
      if (*(int *)(iVar3 + 0xc) == 0) {
LAB_00438c2f:
        if (5 < (short)uVar2) {
          if ((short)uVar2 < 0x80) {
            bVar4 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x2f08 + param_1) &
                    1 << ((byte)uVar2 & 0x1f)) != 0;
          }
          else {
            bVar4 = false;
          }
          if (bVar4) {
            if (*(char *)(param_1 + 0x5f2b) == '\0') {
              piVar1 = *(int **)(param_1 + 8);
            }
            else {
              piVar1 = *(int **)(param_1 + 0xc);
            }
            FUN_004e75d9(piVar1,*(int *)((short)uVar2 * 0x18 + 0xfb0 + param_1),&local_c,&local_8,
                         &local_10);
            if ((param_2 < local_c) || (local_8 < param_2)) {
              FUN_004396a4(param_1,uVar2);
            }
          }
        }
      }
      else {
        if ((*(short *)(iVar3 + 0x10) <= param_2) && (param_2 <= *(short *)(iVar3 + 0x12)))
        goto LAB_00438c2f;
        FUN_00438b3b(param_1,uVar2,'\x01');
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while ((short)uVar2 < 0x7e);
  }
  return;
}


