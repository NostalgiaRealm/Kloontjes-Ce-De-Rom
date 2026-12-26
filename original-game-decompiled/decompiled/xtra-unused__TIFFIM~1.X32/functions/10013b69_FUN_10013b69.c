
/* ==== FUN_10013b69 @ 10013b69 ==== 
 * signature: undefined __fastcall FUN_10013b69(uint * param_1, int param_2)
 * body: 10013b69-10013b6b
 */

void __fastcall FUN_10013b69(uint *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  int *in_EAX;
  int iVar6;
  int iVar7;
  char *unaff_EBX;
  short *psVar8;
  int unaff_retaddr;
  short *in_stack_00000010;
  int in_stack_00000014;
  
  piVar3 = (int *)*param_1;
  pbVar1 = (byte *)(unaff_EBX + unaff_retaddr + 1);
  bVar2 = *pbVar1;
  bVar5 = *pbVar1 + (byte)param_2;
  *pbVar1 = bVar5 + (in_EAX < piVar3);
  *(char *)((int)param_1 + 0x3b) =
       *(char *)((int)param_1 + 0x3b) + (char)param_1 +
       (CARRY1(bVar2,(byte)param_2) || CARRY1(bVar5,in_EAX < piVar3));
  *in_EAX = *in_EAX + param_2;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_2 >> 8) + (in_EAX < (int *)*param_1);
  unaff_EBX[0x53042444] = unaff_EBX[0x53042444] + (char)param_1 + (in_EAX < (int *)*param_1);
  uVar4 = *(uint *)(in_EAX[0x61] + 4);
  if (uVar4 < (uint)(in_stack_00000014 / 2)) {
    iVar6 = in_stack_00000014 / 2 - uVar4;
    do {
      psVar8 = in_stack_00000010;
      switch(uVar4) {
      case 0:
        break;
      default:
        iVar7 = uVar4 - 4;
        psVar8 = in_stack_00000010;
        if (0 < iVar7) {
          do {
            in_stack_00000010 = psVar8 + 1;
            psVar8[uVar4] = psVar8[uVar4] + *psVar8;
            iVar7 = iVar7 + -1;
            psVar8 = in_stack_00000010;
          } while (iVar7 != 0);
        }
      case 4:
        psVar8 = in_stack_00000010 + 1;
        in_stack_00000010[uVar4] = in_stack_00000010[uVar4] + *in_stack_00000010;
      case 3:
        in_stack_00000010 = psVar8 + 1;
        psVar8[uVar4] = psVar8[uVar4] + *psVar8;
      case 2:
        psVar8 = in_stack_00000010 + 1;
        in_stack_00000010[uVar4] = in_stack_00000010[uVar4] + *in_stack_00000010;
      case 1:
        in_stack_00000010 = psVar8 + 1;
        psVar8[uVar4] = psVar8[uVar4] + *psVar8;
      }
      iVar6 = iVar6 - uVar4;
    } while (0 < iVar6);
  }
  return;
}


