
/* ==== FUN_100098a6 @ 100098a6 ==== 
 * signature: undefined __fastcall FUN_100098a6(uint param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 100098a6-100098a7
 */

/* WARNING: Instruction at (ram,0x10009867) overlaps instruction at (ram,0x10009866)
    */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall
FUN_100098a6(uint param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  code *pcVar2;
  short in_AX;
  char *pcVar3;
  byte *pbVar4;
  byte bVar5;
  int unaff_EBP;
  short sVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *unaff_ESI;
  bool bVar9;
  byte *unaff_retaddr;
  
  puVar7 = unaff_ESI + 1;
  out(*unaff_ESI,(short)param_2);
  pbVar4 = (byte *)(int)in_AX;
  bVar5 = (byte)param_2;
  *pbVar4 = *pbVar4 + bVar5;
  if (*pbVar4 == 0) {
    puVar7 = (undefined1 *)0x0;
    pbVar4 = (byte *)FUN_10013bcb(unaff_retaddr,param_3);
  }
  else {
    *pbVar4 = *pbVar4 + bVar5;
    if ((POPCOUNT(*pbVar4) & 1U) == 0) {
      pbRamc4830000 = pbVar4;
      *(byte *)(unaff_EBP + 0xf4274c0) = *(byte *)(unaff_EBP + 0xf4274c0) | (byte)in_AX;
      puVar8 = (undefined1 *)0x42e88300;
      goto code_r0x1000985a;
    }
    *pbVar4 = *pbVar4 + bVar5;
    if ((POPCOUNT(*pbVar4) & 1U) != 0) {
      bVar1 = *pbVar4;
      *pbVar4 = *pbVar4 + bVar5;
      bVar9 = *pbVar4 == 0;
      puVar8 = puVar7;
      if (bVar9 || SCARRY1(bVar1,bVar5) != (char)*pbVar4 < '\0') {
        *pbVar4 = *pbVar4 + bVar5;
        puVar8 = unaff_ESI + 2;
        out(*puVar7,(short)param_2);
        pbVar4 = (byte *)(int)in_AX;
        *pbVar4 = *pbVar4 + bVar5;
        if (*pbVar4 == 0) goto code_r0x1000985a;
        *pbVar4 = *pbVar4 + bVar5;
        if ((POPCOUNT(*pbVar4) & 1U) == 0) {
          pbVar4 = (byte *)((uint)pbVar4 & 0xffffff33);
code_r0x1000985f:
          param_1 = (uint)pbVar4[0x100098d4];
        }
        else {
          *pbVar4 = *pbVar4 + bVar5;
          if ((POPCOUNT(*pbVar4) & 1U) != 0) {
            bVar1 = *pbVar4;
            *pbVar4 = *pbVar4 + bVar5;
            if (*pbVar4 != 0 && SCARRY1(bVar1,bVar5) == (char)*pbVar4 < '\0') {
              *(char *)((uint)pbVar4 & 0xffffff8d) = *(char *)((uint)pbVar4 & 0xffffff8d) + bVar5;
              puVar8 = (undefined1 *)((uint)puVar8 | 1);
              goto switchD_10009867_caseD_43;
            }
            bVar1 = *pbVar4;
            *pbVar4 = *pbVar4 + bVar5;
            *(uint *)(pbVar4 + 0xa001000) =
                 (*(int *)(pbVar4 + 0xa001000) + -10) - (uint)CARRY1(bVar1,bVar5);
            *(int *)param_2 =
                 *(int *)param_2 +
                 CONCAT31((int3)(param_1 >> 8),(byte)param_1 | *param_2 | *param_2);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          pcVar3 = (char *)(int)CONCAT11(bVar5,(byte)in_AX);
          *pcVar3 = *pcVar3 + bVar5;
        }
                    /* WARNING: Could not recover jumptable at 0x10009867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&switchD_10009867::switchdataD_100098a8)[param_1])();
        return;
      }
      goto code_r0x10009852;
    }
  }
  bVar9 = pbVar4 == (byte *)0x0;
  puVar8 = puVar7;
code_r0x10009852:
  sVar6 = (short)puVar8;
  if (!bVar9) {
    do {
      pbVar4 = (byte *)((char)*pbVar4 + -0x42);
code_r0x1000985a:
      if (pbVar4 < (byte *)0x34) goto code_r0x1000985f;
switchD_10009867_caseD_43:
      sVar6 = (short)puVar8;
      pbVar4 = (byte *)FUN_10013bcb((byte *)0x0,&DAT_10034338);
    } while (pbVar4 != (byte *)0x0);
  }
  FUN_10009910(param_5,sVar6);
  return;
}


