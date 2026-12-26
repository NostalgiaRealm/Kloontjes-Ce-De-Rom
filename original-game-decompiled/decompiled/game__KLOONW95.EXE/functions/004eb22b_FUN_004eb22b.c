
/* ==== FUN_004eb22b @ 004eb22b ==== 
 * signature: short __stdcall FUN_004eb22b(int * param_1, int * param_2)
 * body: 004eb22b-004eb3c9
 */

short FUN_004eb22b(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  uint local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  *param_2 = 0;
  DAT_00535ef8 = 0;
  sVar1 = FUN_004593ed(param_1,'\x01',(int *)&DAT_00535ef8);
  if (sVar1 != 0) {
    return sVar1;
  }
  sVar1 = FUN_004df52b(DAT_00535ef8,&local_c);
  if (sVar1 != 0) goto LAB_004eb3a3;
  if (0x20d < local_c) {
    iVar2 = FUN_0050350c(10);
    *param_2 = iVar2;
    uVar3 = FUN_004a82a0();
    sVar1 = (short)uVar3;
    if (sVar1 != 0) goto LAB_004eb3a3;
    uVar4 = FUN_004df368(DAT_00535ef8,0x200);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004eb3a3;
    uVar4 = FUN_004df312(DAT_00535ef8,*(undefined4 *)*param_2,10);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004eb3a3;
    iVar2 = 0x20a;
    if (0x20a < (int)(local_c - 1)) {
      do {
        uVar4 = FUN_004df312(DAT_00535ef8,&local_8,2);
        sVar1 = (short)uVar4;
        if (sVar1 != 0) goto LAB_004eb3a3;
      } while (((local_8 == '\0') && (local_7 == '\0')) &&
              (iVar2 = iVar2 + 2, iVar2 < (int)(local_c - 1)));
    }
    uVar4 = FUN_004df368(DAT_00535ef8,iVar2);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004eb3a3;
    uVar4 = FUN_004df312(DAT_00535ef8,&local_8,4);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004eb3a3;
    if (((local_8 == '\x11') && (local_7 == '\x01')) ||
       (((local_8 == '\0' && ((local_7 == '\x11' && (local_6 == '\x02')))) && (local_5 == -1)))) {
      uVar4 = FUN_004df368(DAT_00535ef8,0x20a);
      sVar1 = (short)uVar4;
      if (sVar1 == 0) {
        puVar5 = *(ushort **)*param_2;
        iVar2 = FUN_00503542((int)*param_2);
        FUN_0041068c(0,0x50494354,0,iVar2,puVar5);
        return 0;
      }
      goto LAB_004eb3a3;
    }
  }
  sVar1 = 0x58;
LAB_004eb3a3:
  FUN_004df28a(DAT_00535ef8);
  FUN_00434ed7(param_2);
  DAT_00535ef8 = 0;
  return sVar1;
}


