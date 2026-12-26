
/* ==== FUN_15f0_529a @ 15f0:529a ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_529a(long * param_1)
 * body: 15f0:529a-15f0:534d
 */

uint __stdcall16far FUN_15f0_529a(long *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 extraout_AH;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long local_e;
  undefined4 uStack_a;
  long local_6;
  
  if (*(int *)0xbcc2 == 2) {
    piVar4 = (int *)*(undefined4 *)0xbcb2;
    iVar6 = *(int *)0xbcba - (0x10 - *piVar4);
    local_e = *(long *)(iVar6 + 8);
    uStack_a = *(undefined4 *)(iVar6 + 0xc);
    plVar12 = (long *)CONCAT22(unaff_SS,&local_e);
    plVar11 = (long *)CONCAT22(unaff_SS,&local_6);
    lVar10 = CONCAT22(unaff_CS,0x52fc);
    plVar13 = param_1;
    uVar5 = FUN_15f0_4ce2(plVar11,plVar12,(int *)param_1);
    if ((char)uVar5 != '\0') {
      uVar9 = (undefined2)((ulong)param_1 >> 0x10);
      uVar3 = *(undefined2 *)((int)(long *)param_1 + 2);
      puVar7 = (undefined4 *)((int)local_6 * 0x10 + (int)*param_1 + 0x14);
      puVar8 = (undefined4 *)&stack0xffdc;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      FUN_15f0_4ac2(lVar10,plVar11,(long)plVar12,plVar13);
      FUN_10c8_0122(local_6,(long *)param_1,uVar9);
      return CONCAT11(extraout_AH,1);
    }
  }
  else {
    uVar5 = FUN_14f0_013c();
  }
  return uVar5 & 0xff00;
}


