
/* ==== FUN_1001fe10 @ 1001fe10 ==== 
 * signature: undefined __fastcall FUN_1001fe10(void * param_1)
 * body: 1001fe10-1001fecf
 */

void __fastcall FUN_1001fe10(void *param_1)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  byte abStack_30 [4];
  char *pcStack_2c;
  char local_20 [32];
  
  pcStack_2c = (char *)0x1001fe20;
  pcVar3 = (char *)FUN_10020280(param_1,0x100356a8);
  if (pcVar3 == (char *)0x0) {
    piVar2 = *(int **)((int)param_1 + 0x80);
    if (piVar2 != (int *)0x0) {
      pcStack_2c = local_20;
      abStack_30[0] = 6;
      abStack_30[1] = 0;
      abStack_30[2] = 0;
      abStack_30[3] = 0;
      iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2);
      if ((iVar4 == 0) && (4 < local_20[0] + -0x30)) {
        *(int *)((int)param_1 + 0x50) = local_20[0] + -0x30;
      }
    }
  }
  else {
    if (4 < *pcVar3 + -0x30) {
      *(int *)((int)param_1 + 0x50) = *pcVar3 + -0x30;
    }
    pcStack_2c = (char *)0x1001fe3a;
    FUN_1001fd20(param_1,pcVar3);
  }
  piVar2 = *(int **)((int)param_1 + 0x80);
  if (piVar2 != (int *)0x0) {
    pcStack_2c = local_20;
    abStack_30[0] = 1;
    abStack_30[1] = 0;
    abStack_30[2] = 0;
    abStack_30[3] = 0;
    iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2);
    if (iVar4 == 0) {
      pbVar5 = abStack_30;
      pcVar3 = s_Projector_1003569c;
      do {
        bVar1 = *pbVar5;
        bVar6 = bVar1 < (byte)*pcVar3;
        if (bVar1 != *pcVar3) {
LAB_1001feaf:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_1001feb4;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar6 = bVar1 < (byte)pcVar3[1];
        if (bVar1 != pcVar3[1]) goto LAB_1001feaf;
        pbVar5 = pbVar5 + 2;
        pcVar3 = pcVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_1001feb4:
      if (iVar4 == 0) {
        *(undefined4 *)((int)param_1 + 0x54) = 1;
        return;
      }
      *(undefined4 *)((int)param_1 + 0x54) = 0;
    }
  }
  return;
}


