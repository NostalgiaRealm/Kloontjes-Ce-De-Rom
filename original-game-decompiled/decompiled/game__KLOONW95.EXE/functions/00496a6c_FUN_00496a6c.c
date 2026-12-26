
/* ==== FUN_00496a6c @ 00496a6c ==== 
 * signature: undefined __stdcall FUN_00496a6c(ushort param_1, short * param_2)
 * body: 00496a6c-00496b97
 */

void FUN_00496a6c(ushort param_1,short *param_2)

{
  short *psVar1;
  uint *puVar2;
  short *psVar3;
  char cVar4;
  int *piVar5;
  
  cVar4 = FUN_00496a05((short *)&param_1,'\x01');
  psVar3 = param_2;
  if (cVar4 != '\0') {
    psVar1 = (short *)((short)param_1 * 0xe + 0xce + DAT_0052d490);
    *psVar1 = *param_2;
    *(undefined4 *)(psVar1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(psVar1 + 3) = *(undefined4 *)(param_2 + 3);
    if (0 < param_2[2]) {
      piVar5 = FUN_00434b5f((int)psVar1);
      *(int **)(psVar1 + 5) = piVar5;
      if (piVar5 == (int *)0x0) {
        *psVar1 = 0;
        psVar1[2] = 0;
        return;
      }
      *psVar1 = -1;
    }
    if (4 < (short)param_1) {
      if ((*psVar3 == 0) && (psVar3[2] == 0)) {
        if ((short)param_1 < 0x80) {
          puVar2 = (uint *)(((short)(param_1 & 0xffe7) >> 3) + 0xbe + DAT_0052d490);
          *puVar2 = *puVar2 & ~(1 << ((byte)param_1 & 0x1f));
        }
      }
      else if ((short)param_1 < 0x80) {
        puVar2 = (uint *)(((short)(param_1 & 0xffe7) >> 3) + 0xbe + DAT_0052d490);
        *puVar2 = *puVar2 | 1 << ((byte)param_1 & 0x1f);
      }
      if ((((*(int *)(DAT_0052d490 + 0xbe) == 0) && (*(int *)(DAT_0052d490 + 0xc2) == 0)) &&
          (*(int *)(DAT_0052d490 + 0xc6) == 0)) && (*(int *)(DAT_0052d490 + 0xca) == 0)) {
        *(undefined1 *)(DAT_0052d490 + 0x7e1) = 0;
      }
      else {
        *(undefined1 *)(DAT_0052d490 + 0x7e1) = 1;
      }
    }
    FUN_004f7edc();
  }
  return;
}


