
/* ==== FUN_10037aea @ 10037aea ==== 
 * signature: uint __fastcall FUN_10037aea(undefined4 param_1, int param_2)
 * body: 10037aea-10037aeb
 */

/* WARNING: Instruction at (ram,0x10037af2) overlaps instruction at (ram,0x10037aef)
    */
/* WARNING: Control flow encountered bad instruction data */

uint __fastcall FUN_10037aea(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  code *pcVar4;
  int *in_EAX;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  undefined4 unaff_EBX;
  uint unaff_ESI;
  uint unaff_EDI;
  byte in_CF;
  bool bVar8;
  bool in_PF;
  double *in_stack_00000028;
  uint in_stack_0000002c;
  
  if (!in_PF) {
    pbVar1 = (byte *)(param_2 + 3 + unaff_EDI * 2);
    bVar6 = (byte)((uint)param_1 >> 8);
    bVar3 = *pbVar1 + bVar6;
    bVar8 = CARRY1(*pbVar1,bVar6) || CARRY1(bVar3,in_CF);
    *pbVar1 = bVar3 + in_CF;
    pbVar1 = (byte *)(param_2 + 3 + unaff_EDI * 2);
    bVar3 = *pbVar1;
    bVar7 = (byte)((uint)unaff_EBX >> 8);
    bVar6 = *pbVar1 + bVar7;
    *pbVar1 = bVar6 + bVar8;
    pcVar2 = (char *)(param_2 + -0x3333effd + unaff_EDI * 2);
    *pcVar2 = *pcVar2 + (char)param_1 + (CARRY1(bVar3,bVar7) || CARRY1(bVar6,bVar8));
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return uVar5;
  }
  if (SCARRY4(param_2,*in_EAX) != param_2 + *in_EAX < 0) {
    uVar5 = in_stack_0000002c & 0xc00;
    if (uVar5 < 0x401) {
      if (uVar5 == 0x400) {
        if (*in_stack_00000028 <= 0.0) {
          *in_stack_00000028 = -(double)CONCAT44(DAT_10043d3c,DAT_10043d38);
        }
        else {
          *(undefined4 *)((int)in_stack_00000028 + 4) = DAT_10043d4c;
          *(undefined4 *)in_stack_00000028 = DAT_10043d48;
        }
      }
      else if (uVar5 == 0) {
        if (*in_stack_00000028 <= 0.0) {
          *in_stack_00000028 = -(double)CONCAT44(DAT_10043d3c,DAT_10043d38);
        }
        else {
          *(undefined4 *)((int)in_stack_00000028 + 4) = DAT_10043d3c;
          *(undefined4 *)in_stack_00000028 = DAT_10043d38;
        }
      }
    }
    else if (uVar5 == 0x800) {
      if (*in_stack_00000028 <= 0.0) {
        *in_stack_00000028 = -(double)CONCAT44(DAT_10043d4c,DAT_10043d48);
      }
      else {
        *(undefined4 *)((int)in_stack_00000028 + 4) = DAT_10043d3c;
        *(undefined4 *)in_stack_00000028 = DAT_10043d38;
      }
    }
    else if (uVar5 == 0xc00) {
      if (*in_stack_00000028 <= 0.0) {
        *in_stack_00000028 = -(double)CONCAT44(DAT_10043d4c,DAT_10043d48);
      }
      else {
        *(undefined4 *)((int)in_stack_00000028 + 4) = DAT_10043d4c;
        *(undefined4 *)in_stack_00000028 = DAT_10043d48;
      }
    }
    uVar5 = unaff_EDI & 0xfffffffe;
    if (((unaff_ESI & 0x10) != 0) && ((in_stack_0000002c & 0x20) != 0)) {
      uVar5 = unaff_EDI & 0xffffffee;
      FUN_10037f90();
    }
    return (uint)(uVar5 == 0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


